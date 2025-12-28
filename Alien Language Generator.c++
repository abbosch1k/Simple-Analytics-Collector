#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string genWord() {
    string consonants = "xqztrpkv";
    string vowels = "aeiou";
    string word="";
    int len=3+rand()%5;
    for(int i=0;i<len;i++){
        if(i%2==0) word+=consonants[rand()%consonants.size()];
        else word+=vowels[rand()%vowels.size()];
    }
    return word;
}

int main(){
    srand(time(0));
    cout<<"👽 Alien Words:\n";
    for(int i=0;i<5;i++) cout<<genWord()<<endl;
    return 0;
}
