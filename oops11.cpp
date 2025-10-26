#include<iostream>
#include<cmath>
using namespace std;
class Engineer{
    public:
    string specialisation;
    void work(){
    cout<<"I have specialisation in:"<<specialisation<<endl;
}
};
class Youtuber{
    public:
    int subscribers;
    void contentcreator(){
        cout<<"I have subscribers of:"<<subscribers<<endl;
    }
};
class CodeTeacher:public Engineer,public Youtuber{
public:
    string name;
   CodeTeacher(string name,string specialisation, int subscribers){
       this->name=name;
       this->specialisation=specialisation;
       this->subscribers=subscribers;
   }
    void showcase(){
    cout<<"My name is"<<name<<endl;
    work();
    contentcreator();
}
};
int main(){
    CodeTeacher A1("Rohit","CSE",49000);
    A1.showcase();
};