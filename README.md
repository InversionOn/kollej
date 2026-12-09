Hello GitHub

#include <iostream>

using namespace std;

enum FuelType {
    PETROL =1,
    DIESEL= 2,
    ELECTRIC =3,

};

struct Car {
    string mark;
    int probeg;
    double rashod;
    FuelType fuel;
};

void InfoBook(const Car& car) {
    cout << car.mark << endl;
    cout << car.probeg << endl;
    cout << car.rashod << endl;
    cout << car.fuel << endl;
}

int main() {
    Car car{"Lexus", 213, 12.0, FuelType::DIESEL};
    InfoBook(car);
}
