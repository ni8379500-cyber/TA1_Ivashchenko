#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x1, y1, z1, x2, y2, z2;

    cout << "Введіть координати точки A (x1, y1, z1): ";
    cin >> x1 >> y1 >> z1;

    cout << "Введіть координати точки B (x2, y2, z2): ";
    cin >> x2 >> y2 >> z2;

    double vx = x2 - x1;
    double vy = y2 - y1;
    double vz = z2 - z1;

    double length = sqrt(vx * vx + vy * vy + vz * vz);

    cout << "Координати вектора AB: (" << vx << ", " << vy << ", " << vz << ")\n";
    cout << "Довжина вектора AB: " << length << endl;

    return 0;
}
