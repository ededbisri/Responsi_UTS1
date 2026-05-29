#include <iostream>
using namespace std;

struct Tugas {
    string nama;
    string matkul;
    string deadline;
    bool selesai;
};

Tugas tugas[100];
int jumlah = 0;

int main() {

    string username, password;
    int pilihan;

    // LOGIN
    cout << "===== LOGIN =====" << endl;
    cout << "Username : ";
    cin >> username;
    cout << "Password : ";
    cin >> password;

    if(username == "Bisri" && password == "2500018045") {

        do {
            cout << "\n===== TASKKU =====" << endl;
            cout << "1. Tambah Tugas" << endl;
            cout << "2. Lihat Tugas" << endl;
            cout << "3. Tandai Selesai" << endl;
            cout << "4. Hapus Tugas" << endl;
            cout << "5. Riwayat Tugas" << endl;
            cout << "6. Keluar" << endl;
            cout << "Pilih : ";
            cin >> pilihan;

            // TAMBAH TUGAS
            if(pilihan == 1) {

                cin.ignore();

                cout << "Nama Tugas : ";
                getline(cin, tugas[jumlah].nama);

                cout << "Mata Kuliah : ";
                getline(cin, tugas[jumlah].matkul);

                cout << "Deadline : ";
                getline(cin, tugas[jumlah].deadline);

                tugas[jumlah].selesai = false;

                jumlah++;

                cout << "Tugas berhasil ditambahkan!" << endl;
            }

            // LIHAT TUGAS
            else if(pilihan == 2) {

                cout << "\n===== TUGAS AKTIF =====" << endl;

                for(int i = 0; i < jumlah; i++) {

                    if(tugas[i].selesai == false) {

                        cout << i + 1 << ". ";
                        cout << tugas[i].nama << " | ";
                        cout << tugas[i].matkul << " | ";
                        cout << tugas[i].deadline << endl;
                    }
                }
            }

            // TANDAI SELESAI
            else if(pilihan == 3) {

                int nomor;

                cout << "Nomor tugas selesai : ";
                cin >> nomor;

                tugas[nomor - 1].selesai = true;

                cout << "Tugas selesai!" << endl;
            }

            // HAPUS TUGAS
            else if(pilihan == 4) {

                int nomor;

                cout << "Nomor tugas yang dihapus : ";
                cin >> nomor;

                for(int i = nomor - 1; i < jumlah; i++) {
                    tugas[i] = tugas[i + 1];
                }

                jumlah--;

                cout << "Tugas berhasil dihapus!" << endl;
            }

            // RIWAYAT
            else if(pilihan == 5) {

                cout << "\n===== RIWAYAT TUGAS =====" << endl;

                for(int i = 0; i < jumlah; i++) {

                    if(tugas[i].selesai == true) {

                        cout << i + 1 << ". ";
                        cout << tugas[i].nama << " | ";
                        cout << tugas[i].matkul << " | ";
                        cout << tugas[i].deadline << endl;
                    }
                }
            }

        } while(pilihan != 6);

    } else {

        cout << "Login gagal!" << endl;
    }

    return 0;
}
