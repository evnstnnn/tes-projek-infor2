#include <iostream>
#include <string>
using namespace std;

int main() {
    int jumlahPerangkat;
    string nama;
    double daya, jam, energi, totalEnergi = 0;

    cout << "=== Sistem Pemantauan Konsumsi Energi Rumah Tangga ===\n\n";

    cout << "Masukkan jumlah perangkat: ";
    cin >> jumlahPerangkat;

    for (int i = 0; i < jumlahPerangkat; i++) {
        cout << "\nPerangkat ke-" << i + 1 << endl;

        cout << "Nama perangkat: ";
        cin >> nama;

        cout << "Daya perangkat (Watt): ";
        cin >> daya;

        cout << "Durasi penggunaan per hari (jam): ";
        cin >> jam;

        energi = (daya * jam) / 1000;   // kWh
        totalEnergi += energi;
    }

    cout << "\nTotal konsumsi energi per hari: " << totalEnergi << " kWh" << endl;

    if (totalEnergi > 10) {
        cout << "Peringatan: Konsumsi energi tinggi! Cobalah menghemat penggunaan.\n";
    } else {
        cout << "Konsumsi energi tergolong efisien.\n";
    }

    return 0;
}