#include <string>
#include <iostream>
using namespace std;

int main(){
    unsigned count=0;
    int pos=50;
    string linea;
    while (cin >> linea){
        char letra = linea[0];
        string num_str = linea.substr(1);
        int num = stoi(num_str);
        if(letra =='L'){
            pos = (pos-num)%100;
        }else if(letra =='R'){
            pos = (pos+num)%100;
        }

        if(pos==0){
            count++;
        }
    }

    cout<<count<<endl;
}