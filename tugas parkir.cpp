#include <iostream>
#include <iomanip> // Diperlukan untuk format output

using namespace std;

// Fungsi untuk menghitung total tarif parkir
double hitungTarifParkir(char jenis, int lama) {
    // Tarif dasar dan progresif
    const int TARIF_DASAR_M = 2000;
    const int TARIF_DASAR_R = 5000;
    const int TARIF_PROGRESIF_M = 1500;
    const int TARIF_PROGRESIF_R = 3000;

    double totalBiaya = 0.0;
    int tarifDasar;
    int tarifProgresif;

    // 1. Menentukan tarif berdasarkan jenis kendaraan
    switch (toupper(jenis)) { // Mengubah input ke huruf besar untuk memastikan konsistensi
        case 'M':
            tarifDasar = TARIF_DASAR_M;
            tarifProgresif = TARIF_PROGRESIF_M;
            break;
        case 'R':
            tarifDasar = TARIF_DASAR_R;
            tarifProgresif = TARIF_PROGRESIF_R;
            break;
        default:
            cout << "Jenis kendaraan tidak valid. Harap masukkan 'M' atau 'R'." << endl;
            return -1; // Mengembalikan nilai negatif sebagai indikasi error
    }

    // 2. Menghitung Biaya Awal (Jam Pertama)
    if (lama <= 0) {
        totalBiaya = 0;
    } else {
        totalBiaya = tarifDasar;
        
        // 3. Menghitung Biaya Progresif (Jam Setelah Jam Pertama)
        if (lama > 1) {
            int jamProgresif = lama - 1;
            totalBiaya += (jamProgresif * tarifProgresif);
        }
    }

    // 4. Menerapkan Diskon Tambahan
    if (lama > 10) {
        const double DISKON = 0.10; // 10%
        double jumlahDiskon = totalBiaya * DISKON;
        cout << "\n--------------------------------------------------" << endl;
        cout << "Selamat! Anda mendapat diskon 10% karena parkir lebih dari 10 jam." << endl;
        cout << "Jumlah Diskon: Rp " << fixed << setprecision(0) << jumlahDiskon << endl;
        totalBiaya -= jumlahDiskon;
    }

    return totalBiaya;
}

int main() {
    char jenisKendaraan;
    int lamaParkir;

    cout << "==================================================" << endl;
    cout << "        PROGRAM PENGHITUNG TARIF PARKIR           " << endl;
    cout << "==================================================" << endl;
    
    // Input Jenis Kendaraan
    cout << "Masukkan Jenis Kendaraan ('M' untuk Motor, 'R' untuk Roda Empat): ";
    cin >> jenisKendaraan;

    // Input Lama Parkir
    cout << "Masukkan Lama Parkir (dalam jam): ";
    cin >> lamaParkir;

    // Hitung dan Tampilkan Hasil
    double hasilTarif = hitungTarifParkir(jenisKendaraan, lamaParkir);

    if (hasilTarif >= 0) {
        cout << "\n==================================================" << endl;
        cout << "Detail Pembayaran:" << endl;
        cout << "Jenis Kendaraan : " << (toupper(jenisKendaraan) == 'M' ? "Motor" : "Roda Empat") << endl;
        cout << "Lama Parkir     : " << lamaParkir << " Jam" << endl;
        cout << "--------------------------------------------------" << endl;
        cout << "TOTAL BIAYA PARKIR: Rp " << fixed << setprecision(0) << hasilTarif << endl;
        cout << "==================================================" << endl;
    }

    return 0;
}