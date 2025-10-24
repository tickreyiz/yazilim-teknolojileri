//YUSUF EMRE YIGIT
//AKINCI LISE
//Ödev: Sezar Şifreleme (Caesar Cipher)

#include <iostream>
#include <string>
using namespace std;


string encrypt(string text,int number){
    for(int i=0;i<text.length();i++){
        text[i] = ((text[i] - ' ') + number) % 95 + ' ';
    }
    return text;
}

string decrypt(string text,int number){
    for(int i=0;i<text.length();i++){
        text[i] = ((text[i] - ' ') - number + 95) % 95 + ' ';
    }
    return text;
}


int main(){
    while (true){
        string input;
        string operation;
        int k;
        cout <<"Enter a string: ";
        getline(cin,input);

        cout<<"Enter the number: ";
        cin>>k;

        cout<<"Select operation:encrypt(en), decrypt(de), exit: ";
        cin.ignore();
        getline(cin,operation);

        if(operation=="en"){
            cout<<encrypt(input,k)<<endl;
        }else if(operation=="de"){
            cout<<decrypt(input,k)<<endl;
        }else if(operation=="exit"){
            break;
        }else{
            printf("Invalid operator\n");
        }

    }

}
