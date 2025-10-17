#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char escala;
    double temp;
    cin >> escala >> temp;
    cout << fixed << setprecision(2);

    if (escala == 'C' || escala == 'c') {
        double f = (9 * temp / 5) + 32;
        cout << "Temperatura em Fahrenheit: " << f << endl;
    } else if (escala == 'F' || escala == 'f') {
        double c = 5 * (temp - 32) / 9;
        cout << "Temperatura em Celsius: " << c << endl;
    } else
        cout << "Escala invalida!" << endl;

    return 0;
}
