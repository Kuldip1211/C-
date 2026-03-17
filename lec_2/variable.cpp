#include<iostream>
using namespace std;

int main(){
 int age = 25;  //4 byte 

 cout << "Age: " << age << endl;

 char grade = 'A';  //1 byte

 cout << "Grade: " << grade << endl;

 float pi = 3.14;  //4 byte

 //constant will declare as capital camal case 
 cout << "Pi: " << pi << endl;

 double e = 2.71828;  //8 byte

 cout << "Euler's number: " << e << endl;

 bool isAdult = true;  //1 byte

 cout << "Is Adult: " << isAdult << endl;

 string name = "Kuldeep";  //variable length

 cout << "Name: " << name << endl;

 return 0;
}