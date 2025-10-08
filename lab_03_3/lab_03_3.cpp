// lab_03_3.cpp
// Уршеджук Ілля
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 25

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x;
    double R;
    double y;

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    if (x <= -4)
        y = (x + 4) / 2.0;
    else
        if (-4 < x && x <= 0)
            y = (-R / 4.0) * (x + 4);
        else
            if (0 < x && x <= 4)
                y = -R + (R / 4.0) * x;
            else
                if (4 < x && x <= 8 - R)
                    y = -R;
                else
                    if (8 - R < x && x <= 8 + R)
                        y = -R + sqrt(R * R - (x - 8) * (x - 8));
                    else
                        y = -R;

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}
