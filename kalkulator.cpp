#include <iostream>
using namespace std;

int main(){

    int Pilihan,Angka1,Angka2,Hasil;

    cout<<"Pilih Menu: "<<endl;
    cout<<"1.Tambah"<<endl;
    cout<<"2.Kurang"<<endl;
    cout<<"3.Kali"<<endl;
    cout<<"4.Bagi"<<endl;

    cout<<"Masukkan Pilihan: "; cin>>Pilihan;
    cout<<"Masukkan Angka 1: "; cin>>Angka1;
    cout<<"Masukkan Angka 2: "; cin>>Angka2;

    if(Pilihan==1){
        Hasil= Angka1+Angka2;
        cout<<"Hasil: "<< Hasil;
    }else if (Pilihan==2){
        Hasil=Angka1-Angka2;
        cout<<"Hasil: "<< Hasil;
    }else if (Pilihan==3){
        Hasil=Angka1*Angka2;
        cout<<"Hasil: "<< Hasil;
    }else if (Pilihan==4){
        if (Angka2 != 0){
        Hasil=Angka1/Angka2;
        cout<<"Hasil: "<< Hasil;
        }else{
            cout << "Error: Tidak bisa membagi dengan nol." << endl;
        }
    }else{
        cout<<"Pilihan Tidak Valid"<<endl;
    }

    return 0;
    
}