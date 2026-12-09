#include <iostream>
#include <vector>

using namespace std;

enum FuelType {
  PETROL = 1,
  DIESEL = 2,
  ELECTRIC = 3,

};

struct Car {
  string mark;
  int probeg;
  double rashod;
  FuelType fuel;

  Car() {
    mark = "Lada";
    probeg = 0;
    rashod = 0.0;
    fuel = PETROL;
  }

  Car(string mark, int probeg, double rashod, FuelType fuel) {
      this->mark = mark;
      this->probeg = probeg;
      this->rashod = rashod;
      this->fuel = fuel;
  }
  
};

void PrintCar(const Car &car) {
  cout << car.mark << endl;
  cout << car.probeg << endl;
  cout << car.rashod << endl;
  cout << car.fuel << endl;
}

int main() {
  Car car{"Lexus", 213, 12.0, FuelType::DIESEL};
  Car car2;
  vector<Car> cars= {car, car2};
  PrintCar(cars[0]);
  PrintCar(cars[1]);
}
