#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // 1. Mizhaiemo dva chysla bez tretioi zminnoi
    int a, b;
    cout << "1. Vvedit dva tsili chysla a i b: ";
    cin >> a >> b;
    cout << "   Pered zminoiu: a = " << a << ", b = " << b << endl;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "   Pislia zminy:   a = " << a << ", b = " << b << endl << endl;

    // 2. Zahalna vartist pokupky
    int kilkist;
    float tsina;
    cout << "2. Vvedit kilkist tovariv i tsinu za odynytsiu: ";
    cin >> kilkist >> tsina;
    float zagalna = kilkist * tsina;
    cout << "   Zahalna vartist = " << zagalna << endl << endl;

    // 3. Ostannia tsyfra tsiloho chysla
    int x;
    cout << "3. Vvedit tsile chyslo: ";
    cin >> x;
    int ost = abs(x) % 10;
    cout << "   Ostannia tsyfra = " << ost << endl << endl;

    // 4. Serednia shvydkist
    float chas1 = 2.0f, chas2 = 1.0f;
    float shlyah1 = 120.0f, shlyah2 = 80.0f;
    float serednia = (shlyah1 + shlyah2) / (chas1 + chas2);
    cout << "4. Serednia shvydkist = " << serednia << " km/h" << endl << endl;

    // 5. Chyslo v zvorotnomu poriadku
    int num;
    cout << "5. Vvedit tryyiznachne chyslo: ";
    cin >> num;
    int sign = (num < 0 ? -1 : 1);
    int absNum = abs(num);
    int c = absNum % 10;
    int b2 = (absNum / 10) % 10;
    int a2 = absNum / 100;
    int reversed = sign * (c * 100 + b2 * 10 + a2);
    cout << "   Chyslo u zvorotnomu poriadku = " << reversed << endl;

    return 0;
}
