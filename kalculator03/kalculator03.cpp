#include <iostream>

using namespace std;

int main() {
  double a, b, result;
  char op;

  cout << "Enter first number: ";
  if (!(cin >> a)) {
    cout << "Error: a number is required." << endl;
    return 1;
  }

  cout << "Enter second number: ";
  if (!(cin >> b)) {
    cout << "Error: a number is required." << endl;
    return 1;
  }

  cout << "Enter operation (+, -, *, /): ";
  cin >> op;

  switch (op) {
  case '+': result = a + b; break;
  case '-': result = a - b; break;
  case '*': result = a * b; break;
  case '/':
    if (b == 0) {
      cout << "Error: division by zero is not allowed." << endl;
      return 0;
    }
    result = a / b;
    break;
  default:
    cout << "Error: unknown operation." << endl;
    return 1;
  }

  cout << "Result: " << a << " " << op << " " << b << " = " << result << endl;
  return 0;
}