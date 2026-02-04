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
    string encoding = "10100010000010000001010001100011100010010010100010110110001100";
    //cin >> encoding;

    bool oneTrip = true;

    if(oneTrip){ cout << "oneTrip exists.\n"; }

    vector<int> indices;
    int ind_checker = 0;

    for(int i = 0; i < encoding.length(); i++){
      if(encoding[i] == '1'){
        if(ind_checker == 0) { 
          indices.push_back(1);
          oneTrip = false;
         }
         if(oneTrip){
          i += ind_checker;

          int index = static_cast<int>(pow(2, ind_checker + 1));
          int plusSum = (index / 2);
          int tempInd = 1;

          while(ind_checker != 0){
            if(encoding[i + tempInd] == '1'){
              index += plusSum;
            }
            plusSum /= 2;
            ind_checker--;
            tempInd++;
            
          }
          indices.push_back(index);
        } 
      }
      if(!oneTrip){
        oneTrip = true;
      } else if (oneTrip){
        ind_checker++;
      }
  }

  for(int i = 0; i < indices.size() - 1; i++){
    cout << indices[i] << ", ";
  }
    cout << indices[indices.size() - 1] << endl;

    return 0;
}