#include<iostream>
#include<string>
using namespace std ; 
void generate(string str,int n){
    if(str.length()==n){
        cout<<str<<endl;
        return;
    }
    generate(str+'0',n);
    if(str==""||str[str.length()-1]=='0') generate(str+'1',n);
}
int main (){
    int n =4;
    generate("",n);
}