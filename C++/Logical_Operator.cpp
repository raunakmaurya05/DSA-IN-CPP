#include<iostream>
using namespace std;

int main(){
    cout<<"Enter Num1:";
    int a;
    cin>>a;

    cout<<"Enter Num2:";
    int b;
    cin>>b;

    if((a%3==0) &&(a%5==0)){
        cout<<"Num1 is Divisible by 3 and 5"<<endl;

    }
    else 
    cout<<"NUm1 is not Divisible by 3 and 5"<<endl;
    

    if((b%3==0) || (b%5==0)){
        cout<<"Num2 is Divisible by 3 or 5"<<endl;

     }
    else 
        cout<<"NUm1 is not Divisible by 3 or 5"<<endl;
}