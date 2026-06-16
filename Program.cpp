#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Fungsi untuk menghitung total kemungkinan kombinasi (N = n^k)
double hitungKombinasi(double n, double k) {
    return pow(n, k);
}

// Fungsi untuk menghitung waktu brute force dalam satuan hari
double hitungWaktuHari(double totalKombinasi, double kecepatan) {
    double detik = totalKombinasi / kecepatan;
    double hari = detik / (24.0 * 3600.0);
    return hari;
}

int main() {
    // Parameter Eksperimen
    double k = 8; // Panjang password tetap 8 karakter sesuai makalah
    
    // Kecepatan komputer penyerang (Simulasi: 1 Miliar / 10^9 password per detik)
    double kecepatanCrack = 1000000000.0; 

    // Variabel jumlah karakter (n) untuk masing-masing skenario
    double n1 = 26; // Huruf kecil saja
    double n2 = 62; // Huruf kecil + Huruf besar + Angka
    double n3 = 94; // Huruf kecil + Huruf besar + Angka + Simbol

    // Menghitung Hasil
    double N1 = hitungKombinasi(n1, k);
    double N2 = hitungKombinasi(n2, k);
    double N3 = hitungKombinasi(n3, k);

    double waktuHari1 = hitungWaktuHari(N1, kecepatanCrack);
    double waktuHari2 = hitungWaktuHari(N2, kecepatanCrack);
    double waktuHari3 = hitungWaktuHari(N3, kecepatanCrack);

    // Output Tampilan Hasil Eksperimen
    cout << "=================================================================" << endl;
    cout << "    SIMULASI EKSPERIMEN BRUTE FORCE PASSWORD (METODE MTI 2)     " << endl;
    cout << "=================================================================" << endl;
    cout << "Asumsi Kecepatan Komputer Penyerang : 1.000.000.000 (10^9) keys/s" << endl;
    cout << "Panjang Password yang Diuji        : " << k << " Karakter" << endl;
    cout << "=================================================================" << endl;
    
    cout << fixed << setprecision(0);
    
    // Skenario 1
    cout << "\n[SKENARIO 1: Huruf Kecil Saja]" << endl;
    cout << "-> Ruang Karakter (n) : " << n1 << endl;
    cout << "-> Total Kombinasi (N): " << N1 << endl;
    if (waktuHari1 < 1) {
        cout << "-> Waktu Crack        : " << waktuHari1 * 24 << " Jam (" << waktuHari1 * 24 * 60 << " Menit)" << endl;
    } else {
        cout << "-> Waktu Crack        : " << waktuHari1 << " Hari" << endl;
    }

    // Skenario 2
    cout << "\n[SKENARIO 2: Huruf + Angka]" << endl;
    cout << "-> Ruang Karakter (n) : " << n2 << endl;
    cout << "-> Total Kombinasi (N): " << N2 << endl;
    cout << "-> Waktu Crack        : " << waktuHari2 << " Hari (" << waktuHari2 / 365.0 << " Tahun)" << endl;

    // Skenario 3
    cout << "\n[SKENARIO 3: Huruf + Angka + Simbol]" << endl;
    cout << "-> Ruang Karakter (n) : " << n3 << endl;
    cout << "-> Total Kombinasi (N): " << N3 << endl;
    cout << "-> Waktu Crack        : " << waktuHari3 / 365.0 << " Tahun" << endl;
    cout << "=================================================================" << endl;

    return 0;
}