#include <iostream>
using namespace std;

string encrypt(string txt, int s){
    for(char &c : txt){
        if(isalpha(c)){
            char base = islower(c)?'a':'A';
            c = (c-base+s)%26 + base;
        }
    }
    return txt;
}

int main(){
    string text="HELLO"; int shift=3;
    cout<<"Encrypted: "<<encrypt(text,shift)<<"\n";
    return 0;
}
