/*******************************************
* Название: Удалённый доступ - Калькулятор *
* Вариант: 1                               *
* Выполнил: Горбунов Роман                 *
* *****************************************/
#include <iostream>
using namespace std;

int main() {
  double firstnumb, secondnumb;
  char operation;

  cout << "Enter the first number: ";
  cin >> firstnumb;

  cout << "Enter an operation (+, -, *, /): ";
  cin >> operation;

  cout << "Enter the second number: ";
  cin >> secondnumb;

  switch (operation) {
  case '+':
    cout << "Result: " << firstnumb + secondnumb << endl;
    break;

  case '-':
    cout << "Result: " << firstnumb - secondnumb << endl;
    break;

  case '*':
    cout << "Result: " << firstnumb * secondnumb << endl;
    break;

  case '/':
    if (secondnumb == 0) {
      cout << "Error: Division by zero is not allowed!" << endl;
    } else {
      cout << "Result: " << firstnumb / secondnumb << endl;
    }
    break;

  default:
    cout << "Error: Unknown operation!" << endl;
  }

  return 0;
}
