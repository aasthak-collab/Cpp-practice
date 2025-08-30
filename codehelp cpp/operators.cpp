#include <iostream>
using namespace std;

//ARITHEMETIC OPERATORS
int main(){
int a = 5, b = 7;

cout<<"a % b = "<< (a%b) <<endl;

cout<<"++a =" << ++a << endl;

cout<<"b-- =" << b-- << endl;

// RELATIONAL OPERATORS

bool second = (a==b);
cout<< second << endl;

bool third = (a>b);
cout<< third << endl;

bool fourth = (a>=b);
cout<< fourth << endl;

bool fifth = (a<b);
cout<< fifth << endl;

bool sixth = (a<=b);
cout<< sixth << endl;

bool seventh = (a!=b);
cout<< seventh << endl;

//LOGICAL OPERATORS

cout << !a <<endl;

return 0;
}