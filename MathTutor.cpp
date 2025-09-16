// In this project, we will be creating a digital tutor, getting 2 random integer values, then when the user is ready, press enter to display answer.

#include <iostream>
#include <iomanip>
#include <random> // We must include random to generator 2 random numbers (num1 and num2)
using namespace std;

int main(){

  // Generating random numbers
  random_device random;
  mt19937 engine(random());
  uniform_int_distribution<> range(1, 456);

  // Variables, assign random and calculate
  int num1 = range(engine);
  int num2 = range(engine);
  int sum = num1 + num2;
  char myChar;

  cout << num1 << endl << "+" << num2 << endl << "-----" << endl << endl;

  cout << "Ready to continue? Press Enter";

  cout << endl;

  cin.get(myChar);

  cout << num1 << endl << "+" << num2 << endl << "-----\n" << sum;

}