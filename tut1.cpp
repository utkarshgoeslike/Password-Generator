#include<iostream>
#include<ctime>
#include<cstdlib>
#include<string>
using namespace std;

string get_Password(int length){
    string Password = "";
    string totalcharacters = "AQUICKBROWNFOXJUMPSOVERTHELAZYDOG1234567890aquickbrownfoxjumpsoverthelazydog";
    int charSize = totalcharacters.size();
    srand(time(0));
    int randomIndex;
    for(int i=0 ; i<length ; i++){
        randomIndex = rand() % charSize;
        Password = Password + totalcharacters[randomIndex];
    }
    return Password;
}

int main(){
    cout<<"Hello!"<<endl<<"Welcome to the Password Generator"<<endl;
    int length;
    cout<<"Please enter length of the password - ";
    cin>>length;
    string password = get_Password(length);
    cout<<"The generated password is - "<<password;

    return 0;
}