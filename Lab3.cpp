/*************************************
 * Автор:   Мартынюк Илья            *
 * Задание: Циклы с ветвлениями      *
 * Вариант: 6                        *
 ************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  double holdupCapacity;
  double galileoNumber;
  double reynoldsNumber;
  double viscosity;
  double diameter;
  int viscosityCount = 6;
  // Gravitational acceleration in cm/s^2
  double gravity = 981.0;

  cin >> diameter >> reynoldsNumber;

  for (int viscosityIndex = 0; viscosityIndex < viscosityCount; ++viscosityIndex) {
    cin >> viscosity;

    // Calculation of the Galileo number using a formula
    galileoNumber = (gravity * (diameter * diameter * diameter)) / (viscosity * viscosity);

    // Calculation of holdup capacity using a formula
    if (galileoNumber < 40000.0) {
      holdupCapacity = 0.183 * pow(reynoldsNumber, 0.74) * pow(galileoNumber, -0.256);
    } else {
      holdupCapacity = 3.0 * pow(reynoldsNumber, 0.74) * pow(galileoNumber, -0.52);
    } 

    cout << fixed << setprecision(2) << holdupCapacity << "  " << galileoNumber << endl;
  }
  return 0;
}