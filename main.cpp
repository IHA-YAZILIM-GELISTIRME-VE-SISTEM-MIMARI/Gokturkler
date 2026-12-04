#include <iostream>
#include <string>

using namespace std;

struct Telemetri {
    string iha_adi;
    double irtifa;
    double hiz;
    int batarya_yuzde;
};

int main() {
    Telemetri gokturkler_1;
    gokturkler_1.iha_adi = "Gokturkler-IHA";
    gokturkler_1.irtifa = 120.5;
    gokturkler_1.hiz = 18.2;
    gokturkler_1.batarya_yuzde = 95;

    cout << "=== IHA Ucus Kontrol Sistemi Baslatildi ===" << endl;
    cout << "Arac Adi : " << gokturkler_1.iha_adi << endl;
    cout << "Irtifa   : " << gokturkler_1.irtifa << " m" << endl;
    cout << "Hiz      : " << gokturkler_1.hiz << " m/s" << endl;
    cout << "Batarya  : %" << gokturkler_1.batarya_yuzde << endl;

    if (gokturkler_1.batarya_yuzde > 20) {
        cout << "Durum    : Ucusa Hazir (Guvenli)" << endl;
    } else {
        cout << "Durum    : Dusuk Batarya - Eve Don (RTL)" << endl;
    }

    return 0;
}