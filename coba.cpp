#include <iostream>
using namespace std;

int main() {
    // Menggunakan long long untuk N dan total
    long long N;
    long long total = 0; // Inisialisasi total

    // Menerima input N
    if (!(cin >> N)) {
        return 1;
    }

    // Melakukan looping dari 1 hingga N
    for (long long i = 1; i <= N; ++i) {
        total += i; // Menambahkan setiap bilangan ke total
    }

    // Menampilkan hasil
    cout << total << endl;

    return 0;
}