#include <iostream>
using namespace std;

int main() {
  string namaKelas;
  int jumlahSiswa;
  int pilihan;
  
  int nilai;
  int total;
  double rata2;
  int nilaiTerbesar;
  int nilaiTerkecil;
  
  char konfirmasi; 
  bool cek = true;

  cout<<"=============================="<<endl;
  cout<<"         Klola Kelass         "<<endl;
  cout<<"=============================="<<endl;
  cout<<"Nama kelas: ";
  getline(cin, namaKelas);
  while (true) {
    cout<<"Jumlah siswa: ";
    cin>>jumlahSiswa;
    if (jumlahSiswa <= 0) {
      cout<<"<Jumlah harus diatas 0!>"<<endl;
    } else {
      break;
    }
  }
  cout<<"=============================="<<endl;
    
  while (cek) {
    cout<<"=============================="<<endl;
    cout<<"         Klola Kelass         "<<endl;
    cout<<"=============================="<<endl;
    cout<<"Nama kelas: "<<namaKelas<<endl;
    cout<<"Jumlah siswa: "<<jumlahSiswa<<endl;
    cout<<"------------------------------"<<endl;
    cout<<"1. Hitung jumlah nilai\n   seluruh siswa"<<endl;
    cout<<"2. Hitung rata-rata nilai\n   seluruh siswa"<<endl;
    cout<<"3. Cari nilai terbesar"<<endl;
    cout<<"4. Cari nilai terkecil"<<endl;
    cout<<"5. Keluar"<<endl;
    cout<<"------------------------------"<<endl;
    cout<<"Masukkan pilihanmu: ";
    cin>>pilihan;
    cout<<"=============================="<<endl;

    if (pilihan >= 1 && pilihan <= 5) {
      switch(pilihan) {
        case 1:
          total = 0;
          for (int i = 1; i <= jumlahSiswa; i++) {
            cout<<"Masukkan nilai ke-"<<i<<": ";
            cin>>nilai;
            if (nilai >= 0 && nilai <= 100) {
            total += nilai;
            } else {
              cout<<"<Nilai tidak valid!>"<<endl;
              i--;
            }
          }
          cout<<"------------------------------"<<endl;
          cout<<"Total nilai: "<<total<<endl;
          break;
        case 2:
          rata2 = 0;
          for (int i = 1; i <= jumlahSiswa; i++) {
            cout<<"Masukkan nilai ke-"<<i<<": ";
            cin>>nilai;
            if (nilai >= 0 && nilai <= 100) {
            rata2 += nilai;
            } else {
              cout<<"<Nilai tidak valid!>"<<endl;
              i--;
            }
          }
          cout<<"------------------------------"<<endl;
          rata2 /= jumlahSiswa;
          cout<<"Rata-rata nilai: "<<rata2<<endl;
          break;
        case 3:
          nilaiTerbesar = 0;
          for (int i = 1; i <= jumlahSiswa; i++) {
            cout<<"Masukkan nilai ke-"<<i<<": ";
            cin>>nilai;
            if (nilai >= 0 && nilai <= 100) {
              if (nilai > nilaiTerbesar) {
                nilaiTerbesar = nilai;
              }
            } else {
              cout<<"<Nilai tidak valid!>"<<endl;
              i--;
            }
          }
          cout<<"------------------------------"<<endl;
          cout<<"Nilai terbesar: "<<nilaiTerbesar<<endl;
          break;
        case 4:
          nilaiTerkecil = 101;
          for (int i = 1; i <= jumlahSiswa; i++) {
            cout<<"Masukkan nilai ke-"<<i<<": ";
            cin>>nilai;
            if (nilai >= 0 && nilai <= 100) {
              if (nilai < nilaiTerkecil) {
                nilaiTerkecil = nilai;
              }
            } else {
              cout<<"<Nilai tidak valid!>"<<endl;
              i--;
            }
          }
          cout<<"------------------------------"<<endl;
          cout<<"Nilai terkecil: "<<nilaiTerkecil<<endl;
          break;
        case 5:
          cout<<"Apakah yakin ingin keluar?\nData akan hilang\nMasukkan pilihanmu(y/n): ";
          cin>>konfirmasi;

          if (konfirmasi == 'y' || konfirmasi == 'Y') {
            cout<<"<Keluar>"<<endl;
            cek = false;
          } else if (konfirmasi == 'n' || konfirmasi == 'N') {
            cout<<"<Dibatalkan>"<<endl;
          } else {
            cout<<"<Pilihan tidak valid!>";
          }
          break;
      }
    } else {
      cout<<"<Menu tidak ditemukan>"<<endl;
    }
  }
  
  return 0;
}