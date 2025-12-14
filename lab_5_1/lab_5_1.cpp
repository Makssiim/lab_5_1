#include <iostream>
#include <cmath>
using namespace std;

double f(const double a);   // прототип

int main()
{
    double x, y;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    double z = (f(3.0) + f(x + 1.0) + 1.0) / (1.0 - pow(f(y + 1.0), 2));

    cout << "result = " << z << endl;

    return 0;
}

double f(const double a)   // визначення
{
    
    return (a * a + 1.0) / (pow(sin(a), 2) + 1.0);
}