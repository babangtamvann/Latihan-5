#include <iostream>
#include <iomanip>
#include <string> // Untuk menangani pesan error yang lebih baik

using namespace std;

int main() {
    double weight, height, bmi;
    string category;
    bool inputValid = true; // Flag untuk melacak validitas input

    cout << "BMI Calculator" << endl;
    cout << "--------------------------------------" << endl;

    // --- Input Berat Badan ---
    cout << "Weight (kg): ";
    cin >> weight;

    // Cek apakah input berat badan berhasil
    if (cin.fail()) {
        inputValid = false;
        cin.clear(); // Clear error flags
        string dummy;
        getline(cin, dummy); // Buang input yang salah
    }

    // --- Input Tinggi Badan (Area yang Bermasalah) ---
    cout << "Height (m): ";
    cin >> height;

    // Cek apakah input tinggi badan berhasil
    if (cin.fail()) {
        inputValid = false;
        cin.clear(); // Clear error flags
        string dummy;
        getline(cin, dummy); // Buang input yang salah
    }

    // Hanya lanjutkan kalkulasi jika semua input valid
    if (!inputValid || height <= 0) {
        cout << "\n[ERROR] Input tidak valid atau tinggi badan tidak boleh nol/negatif." << endl;
        // system("pause"); // Tambahkan pause jika perlu
        return 1; // Keluar dengan kode error
    }

    // --- Kalkulasi BMI ---
    bmi = weight / (height * height);

    // --- Output Hasil ---
    cout << "\nResult:" << endl;
    cout << "- BMI " << fixed << setprecision(2) << bmi << endl;

    // --- Menentukan Kategori BMI ---
    if (bmi < 18.5) {
        category = "underweight";
    }
    else if (bmi <= 22.99) {
        category = "normal";
    }
    else if (bmi <= 24.99) {
        category = "overweight";
    }
    else {
        category = "obesity";
    }

    cout << "- You are '" << category << "'" << endl;

    // system("pause"); 
    return 0;
}