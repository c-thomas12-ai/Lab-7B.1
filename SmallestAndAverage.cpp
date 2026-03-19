#include <iostream>
using namespace std;

// function to find smallest number
double smallest(double x, double y, double z) {
    double min = x;

    if (y < min)
        min = y;
    if (z < min)
        min = z;

    return min;
}

// function to find average
double average(double x, double y, double z) {
    return (x + y + z) / 3.0;
}

int main() {
    double x, y, z;

    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    // call functions
    double minValue = smallest(x, y, z);
    double avgValue = average(x, y, z);

    cout << "Smallest value is " << minValue << endl;
    cout << "Average is " << avgValue << endl;

    return 0;
}