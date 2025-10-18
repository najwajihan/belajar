#include <iostream>
using namespace std;

int main() {

    int pilih, polaSatu, polaDua, polaTiga, polaEmpat;
    do{
    cout << "Macam - Macam Pola" << endl;
    cout << "Pola Satu  (1)" << endl;
    cout << "Pola Dua   (2)" << endl;
    cout << "Pola Tiga  (3)" << endl;
    cout << "Pola Empat (4)" << endl;
    cout << "Keluar     (5)" << endl;
    cout << "Pilih Menu Pola : ";
    cin >> pilih;

    cout << endl;
    
        if(pilih == 1){
            cout<< "Masukan panjang pola : ";
            cin >> polaSatu;
            for(int i = 1; i <= polaSatu; i++){
                for(int j = 1; j <= i; j++){
                cout << "*";
                }
                cout << endl;
            }  
        }
        else if(pilih == 2){
            cout<< "Masukan panjang pola : ";
            cin >> polaDua;
            for(int i = 1; i <= polaDua; i++){
                for(int j = polaDua; j >= i; j--){
                    cout << "*";
                }
                cout << endl;
            } 
        }
        else if(pilih == 3){
            cout<< "Masukan panjang pola : ";
            cin >> polaTiga;
            for(int i = 1; i <= polaTiga; i++){
                for(int j = 1; j < i; j++){
                cout << " ";
                }
            for(int k = polaTiga; k >= i; k--){
                cout << "*";
            }
            cout << endl;
            }  
        } 
        else if(pilih == 4){
            cout<< "Masukan panjang pola : ";
            cin >> polaEmpat;
            for(int i = 1; i <= polaEmpat; i++){
                for(int j = polaEmpat; j > i; j--){
                cout << " ";
                }
                for(int k = 1; k <= i; k++){
                cout << "*";
                }
            cout << endl;
            }   
        }else if(pilih == 5){
            cout << "Terimakasih telah bermain" << endl;
        }else{
            cout << "Masukan anda tidak valid! Tolong pilih sesuai menu." << endl;
        }
    }while(pilih != 5);

    return 0;
}