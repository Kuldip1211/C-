#include<iostream>
using namespace std;

// type casting 

// two type 
// 1.type conversion(implicit conversion)
//atomatically convert one data type to another data type
//small data type to large data type

// 2.type casting(explicit conversion)
//small data type to large data type and large data type to small data type
// double to int and int to double



int main (){
 // implicit conversion
 char grade = 'A';  //1 byte
 int asciiValue = grade;  //implicit conversion
 cout << "Grade: " << asciiValue << endl;

 // explicit conversion
 double pi = 3.14;  //8 byte
 int intPi = static_cast<int>(pi);  //explicit conversion
 cout << "Pi as integer: " << intPi << endl;
 return 0;
}