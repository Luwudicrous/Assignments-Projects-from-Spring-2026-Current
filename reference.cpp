#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <pthread.h>

using namespace std;

/*struct info_from_main
{
  string *message;
  char ch;
  unsigned int frequency;
};

void * frequency_counter(void * void_ptr)
{
  info_from_main * ptr = (info_from_main*) void_ptr;
  ptr->frequency = 0;
  for (char c : *(ptr->message))
  {
    if (c == ptr->ch)
      (ptr->frequency)++;
  }
  return nullptr;
}

int main()
{
  string original_message = "COSC 3360 SPRING 2026 CARLOS RINCON CASTRO";
  string alphabet = "CO3 2";
  int size = alphabet.size();
  vector<unsigned int> freq(size);
  vector<pthread_t> tid(size);
  info_from_main result;
  for (int i=0;i<size;i++)
  {
    result.message = &original_message;
    result.ch = alphabet.at(i);
    if(pthread_create(&tid.at(i),nullptr,frequency_counter,(void *)&result) != 0)
    {
      std::cerr << "Error creating the thread" << std::endl;
      exit(0);
    }
  }
  for (int i=0;i<size;i++)
  {
    pthread_join(tid.at(i),nullptr);
  }
  for (int i=0;i<size;i++)
  {
    cout << "Frequency for " << alphabet.at(i) << " = " << freq.at(i) << endl;
  }
  return 0;
}*/

int main(){ 
    int num_chars;
    cin >> num_chars;

    vector<string> characters;
    vector<int> freqs;

    for(int i = 0; i < num_chars; i++){
      string temp_char;
      int freq;

      cin >> temp_char;
      cin >> freq;

      characters.push_back(temp_char);
      freqs.push_back(freq);
    }
    string encoding = "10100010000010000001010001100011100010010010100010110110001100";
    //cin >> encoding;

    

    vector<int> indices;
    vector<string> seperate;
    int ind_checker = 0;

    for(int i = 0; i < encoding.length(); i++){
      if(encoding[i] == '1'){
        if(ind_checker == 0) { 
          seperate.push_back("1");
          indices.push_back(1);
          continue;
        }
        else {
            string toAppend;
            int ind = 0;
            for(int j = 0; j < ind_checker; j++){
              toAppend.push_back('0');
            }
            ind += static_cast<int>(pow(2, toAppend.size()));
            int bits = static_cast<int>(pow(2, toAppend.size() - 1));

            toAppend.push_back('1');

            for(int k = 1; k <= ind_checker; k++){
              toAppend.push_back(encoding[i + k]);
              if(encoding[i + k] == '1'){
                ind += bits;
              }
              bits /= 2;
            }
            seperate.push_back(toAppend);
            indices.push_back(ind);
        }
        i += ind_checker;
        ind_checker = 0;
        continue;
    }
    ind_checker++;
  }

  for(int i = 0; i < indices.size(); i++){
    cout << indices[i] << endl;
  }

  /*for(int i = 0; i < indices.size() - 1; i++){
    cout << indices[i] << ", ";
  }
    cout << indices[indices.size() - 1] << endl;*/

    return 0;
}