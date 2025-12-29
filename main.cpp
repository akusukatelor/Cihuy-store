#include <iostream>
#include <string>
#include <unistd.h>
#include <cstdlib>
#include <fstream>
using namespace std;

int choose,des;
int milih;
int indeks,indeksK,price,indeksQ,priceQ,jumlah,jumlahK,price1,price2,price3,price4,price5;
string baju,bajuQ,baju1,baju2,baju3,baju4,baju5,best1,best2,best3,bajuK1,bajuK2,bajuK3,bajuK4,bajuK5;
int total,totalAfterHapus,priceK1,priceK2,priceK3,priceK4,priceK5,totalK;



struct Menu
{
    int indeks;
    string baju;
    int price;
    Menu *selanjutnya;
} 
    *start,
    *sekarang,
    *terakhir, *newBaju,*del;

 
struct PesananQueue {
    int indeksPesanan;
    string bajuPesanan;
    int jumlahPesanan;
    int pricePesanan;
    PesananQueue *nextQueue;
};
    int maxPesanan = 5;
    PesananQueue *head,*tail,*curQ,*delQ,*newNodeQ; 

struct PesananKeranjang {
    int indeksKeranjang;
    string bajuKeranjang;
    int jumlahKeranjang;
    int priceKeranjang;

    PesananKeranjang *next;
    PesananKeranjang *prev;
};
    int maxKeranjang = maxPesanan;
    PesananKeranjang *headK,*tailK,*curK,*newNodeK,*delK; 


struct hashLogin {
    string username,password;
}hashKey[26];

void admin();
void user();
void startMenu(); 

int countKeranjang() {
    if(headK == NULL) {
        return 0;
    }else {
        int banyakKeranjang = 0;
        curK = headK;
        while(curK!=NULL) {
            curK = curK->next;
            banyakKeranjang++;
        }
        return banyakKeranjang;
    }
}

bool isFullKeranjang() {
    if(countKeranjang() == maxKeranjang) {
        return true;
    }else {
        return false;
    }
}

void tambahKeranjang(int indeksK,int jumlahK,int priceK1,int priceK2,int priceK3,int priceK4,int priceK5) {
    if(isFullKeranjang()) {
        cout << "keranjang penuh" <<endl;
    }else {
        if(countKeranjang() == 0) {
            if(indeksK == 1) {
                headK = new PesananKeranjang();
                headK->indeksKeranjang = indeksK;
                headK->bajuKeranjang = bajuK1;
                headK->jumlahKeranjang = jumlahK;
                headK->priceKeranjang = priceK1;
                headK->prev = NULL;
                headK->next = NULL;
                tailK = headK;

            }else if(indeksK == 2) {
                headK = new PesananKeranjang();
                headK->indeksKeranjang = indeksK;
                headK->bajuKeranjang = bajuK2;
                headK->jumlahKeranjang = jumlahK;
                headK->priceKeranjang = priceK2;
                headK->prev = NULL;
                headK->next = NULL;
                tailK = headK;
            }else if(indeksK == 3) {
                headK = new PesananKeranjang();
                headK->indeksKeranjang = indeksK;
                headK->bajuKeranjang = bajuK3;
                headK->jumlahKeranjang = jumlahK;
                headK->priceKeranjang = priceK3;
                headK->prev = NULL;
                headK->next = NULL;
                tailK = headK;
            }
            else if(indeksK == 4) {
                headK = new PesananKeranjang();
                headK->indeksKeranjang = indeksK;
                headK->bajuKeranjang = bajuK4;
                headK->jumlahKeranjang = jumlahK;
                headK->priceKeranjang = priceK4;
                headK->prev = NULL;
                headK->next = NULL;
                tailK = headK;
            }
            else if(indeksK == 5) {
                headK = new PesananKeranjang();
                headK->indeksKeranjang = indeksK;
                headK->bajuKeranjang = bajuK5;
                headK->jumlahKeranjang = jumlahK;
                headK->priceKeranjang = priceK5;
                headK->prev = NULL;
                headK->next = NULL;
                tailK = headK;
            }
        }else {
            if(indeksK == 1){
            newNodeK = new PesananKeranjang();
            newNodeK->indeksKeranjang = indeksK;
            newNodeK->bajuKeranjang = bajuK1;
            newNodeK->jumlahKeranjang = jumlahK;
            newNodeK->priceKeranjang = priceK1;
            newNodeK->prev = tailK;
            tailK->next = newNodeK;
            newNodeK->next = NULL;
            tailK = newNodeK;

            }else if(indeksK == 2) {
            newNodeK = new PesananKeranjang();
            newNodeK->indeksKeranjang = indeksK;
            newNodeK->bajuKeranjang = bajuK2;
            newNodeK->jumlahKeranjang = jumlahK;
            newNodeK->priceKeranjang = priceK2;
            newNodeK->prev = tailK;
            tailK->next = newNodeK;
            newNodeK->next = NULL;
            tailK = newNodeK;

            }else if(indeksK == 3) {
            newNodeK = new PesananKeranjang();
            newNodeK->indeksKeranjang = indeksK;
            newNodeK->bajuKeranjang = bajuK3;
            newNodeK->jumlahKeranjang = jumlahK;
            newNodeK->priceKeranjang = priceK3;
            newNodeK->prev = tailK;
            tailK->next = newNodeK;
            newNodeK->next = NULL;
            tailK = newNodeK;

            }else if(indeksK == 4) {
            newNodeK = new PesananKeranjang();
            newNodeK->indeksKeranjang = indeksK;
            newNodeK->bajuKeranjang = bajuK4;
            newNodeK->jumlahKeranjang = jumlahK;
            newNodeK->priceKeranjang = priceK4;
            newNodeK->prev = tailK;
            tailK->next = newNodeK;
            newNodeK->next = NULL;
            tailK = newNodeK;

            }else if(indeksK == 5) {
            newNodeK = new PesananKeranjang();
            newNodeK->indeksKeranjang = indeksK;
            newNodeK->bajuKeranjang = bajuK5;
            newNodeK->jumlahKeranjang = jumlahK;
            newNodeK->priceKeranjang = priceK5;
            newNodeK->prev = tailK;
            tailK->next = newNodeK;
            newNodeK->next = NULL;
            tailK = newNodeK;

            }
        }
    }
    totalK = 0;
    curK = headK;
    while(curK!=NULL) {
        totalK+=curK->priceKeranjang * curK->jumlahKeranjang;
        curK = curK->next;
    }
}

    void hapusKeranjang() {
        if(countKeranjang() == 0) {
            cout << "keranjang masih kosong!" <<endl;
        }else {
        delK = tailK;
        tailK = tailK->prev;
        tailK->next = NULL;
        delete delK;
        cout << "keranjang berhasil dihapus " << endl;
        totalK = totalK - delK->priceKeranjang * delK->jumlahKeranjang;
        }
    }
    void showKeranjang() {
        if(headK == NULL) {
            cout << "keranjang masih kosong!" << endl;
        }else {
            curK = tailK;
            cout << "Daftar keranjang: "<<endl;
            while(curK!=NULL) {
                if(indeksK == 1) {
                cout << curK->indeksKeranjang << ". " <<curK->bajuKeranjang << " - " <<curK->priceKeranjang << " jumlah: " << curK->jumlahKeranjang << endl;
                }else if(indeksK == 2) {
                    cout << curK->indeksKeranjang << ". " <<curK->bajuKeranjang << " - " <<curK->priceKeranjang << " jumlah: " << curK->jumlahKeranjang << endl;
                }else if(indeksK == 3) {
                    cout << curK->indeksKeranjang << ". " <<curK->bajuKeranjang << " - " <<curK->priceKeranjang << " jumlah: " << curK->jumlahKeranjang << endl;
                }else if(indeksK == 4) {
                    cout << curK->indeksKeranjang << ". " <<curK->bajuKeranjang << " - " <<curK->priceKeranjang << " jumlah: " << curK->jumlahKeranjang << endl;
                }else if(indeksK == 5) {
                    cout << curK->indeksKeranjang << ". " <<curK->bajuKeranjang << " - " <<curK->priceKeranjang << " jumlah: " << curK->jumlahKeranjang << endl;
                }
                curK = curK->prev;
            }
            cout << "total harga: " << totalK << endl; 
        }
    }

int countPesanan() {
    if(head == NULL) {
        return 0;
    }else {
        int banyakPesanan = 0;
        curQ = head;
        while(curQ != NULL) {
            curQ = curQ->nextQueue;
            banyakPesanan++;
        }
        return banyakPesanan;
    }
}

bool isQueueFull() {
    if(countPesanan() == maxPesanan) {
        return true;
    }else {
        return false; 
    }
}

bool isQueueEmpty() {
    if(countPesanan() == 0) {
        return true;
    }else {
        return false;
    }
}

void enqueuePesanan(int jumlah,int indeksQ,int price,int price1,int price2,int price3,int price4,int price5) {
    if(isQueueFull()) {
        cout << "penuh" << endl;
    }else {
        if(isQueueEmpty()) {
            if(indeksQ == 1) {
            head = new PesananQueue();
            head->indeksPesanan = 1;
            head->bajuPesanan = baju1;
            head->jumlahPesanan=jumlah;
            head->pricePesanan = price1;
            head->nextQueue= NULL;
            tail = head;
        }else if(indeksQ == 2) {
            head = new PesananQueue();
            head->indeksPesanan = 2;
            head->bajuPesanan = baju2;
            head->jumlahPesanan=jumlah;
            head->pricePesanan = price2;
            head->nextQueue= NULL;
            tail = head;
        }else if(indeksQ == 3) {
            head = new PesananQueue();
            head->indeksPesanan = 3;
            head->bajuPesanan = baju3;
            head->jumlahPesanan=jumlah;
            head->pricePesanan = price3;
            head->nextQueue= NULL;
            tail = head;
        }else if(indeksQ == 4) {
            head = new PesananQueue();
            head->indeksPesanan = 4;
            head->bajuPesanan = baju4;
            head->jumlahPesanan=jumlah;
            head->pricePesanan = price4;
            head->nextQueue= NULL;
            tail = head;
        }else if(indeksQ == 5) {
            head = new PesananQueue();
            head->indeksPesanan = 5;
            head->bajuPesanan = baju5;
            head->jumlahPesanan=jumlah;
            head->pricePesanan = price5;
            head->nextQueue= NULL;
            tail = head;
        }
        }else {
            if(indeksQ == 1) {
            newNodeQ = new PesananQueue();
            newNodeQ->indeksPesanan = 1;
            newNodeQ->bajuPesanan = baju1;
            newNodeQ->jumlahPesanan=jumlah;
            newNodeQ->pricePesanan = price1;
            newNodeQ->nextQueue= NULL;
            tail->nextQueue = newNodeQ;
            tail = newNodeQ;
            }else if(indeksQ == 2) {
            newNodeQ = new PesananQueue();
            newNodeQ->indeksPesanan = 2;
            newNodeQ->bajuPesanan = baju2;
            newNodeQ->jumlahPesanan=jumlah;
            newNodeQ->pricePesanan = price2;
            newNodeQ->nextQueue= NULL;
            tail->nextQueue = newNodeQ;
            tail = newNodeQ;
            }else if(indeksQ == 3) {
            newNodeQ = new PesananQueue();
            newNodeQ->indeksPesanan = 3;
            newNodeQ->bajuPesanan = baju3;
            newNodeQ->jumlahPesanan=jumlah;
            newNodeQ->pricePesanan = price3;
            newNodeQ->nextQueue= NULL;
            tail->nextQueue = newNodeQ;
            tail = newNodeQ;
            }else if(indeksQ == 4) {
            newNodeQ = new PesananQueue();
            newNodeQ->indeksPesanan = 4;
            newNodeQ->bajuPesanan = baju4;
            newNodeQ->jumlahPesanan=jumlah;
            newNodeQ->pricePesanan = price4;
            newNodeQ->nextQueue= NULL;
            tail->nextQueue = newNodeQ;
            tail = newNodeQ;
            }else if(indeksQ == 5) {
            newNodeQ = new PesananQueue();
            newNodeQ->indeksPesanan = 5;
            newNodeQ->bajuPesanan = baju5;
            newNodeQ->jumlahPesanan=jumlah;
            newNodeQ->pricePesanan = price5;
            newNodeQ->nextQueue= NULL;
            tail->nextQueue = newNodeQ;
            tail = newNodeQ;
            }
        }
    }
    total = 0;
    curQ = head;
    while(curQ != NULL) {
        
    

        ofstream myFile("data.txt", ios::app);

        if(head == NULL && tail == NULL) {
            myFile << "tidak ada pesanan" << endl;
        }else {
            if(curQ != nullptr) {
                myFile << curQ->indeksPesanan <<". " <<curQ->bajuPesanan <<" - " <<curQ->pricePesanan << " jumlah: " << curQ->jumlahPesanan <<endl;
                total+=curQ->pricePesanan * curQ->jumlahPesanan;
                curQ = curQ->nextQueue;
            }
        }
        myFile.close();
    }
    
    
}

void editTxt() {
    ofstream maFile("data.txt");

    curQ = head;
    while(curQ != NULL) {
        maFile << curQ->indeksPesanan <<". " <<curQ->bajuPesanan << " - " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
        curQ = curQ->nextQueue;
    }
    maFile.close();
}

void read() {
    head = tail = NULL;
    ifstream readFile("data.txt");

    string line;

    while(getline(readFile,line)) {
        curQ = new PesananQueue();
        curQ->nextQueue = NULL;

        curQ->jumlahPesanan = stoi(line);
        if(!getline(readFile,line)) {
            delete curQ;
        }
        if(head == NULL) {
            head = curQ;
            tail = curQ;
        }else {
            tail->nextQueue = curQ;
            tail = curQ;
        }
        tail = curQ;
    }
    readFile.close();
    if(head!=nullptr && tail!=nullptr) {
        tail->nextQueue = head;
        tail = head;
    }

       
}

void dequeuePesanan() {
    if(isQueueEmpty()) {
        cout << "pesanan masih kosong!" <<endl;
    }else {
    delQ = head;
    head = head->nextQueue;
    delQ->nextQueue = NULL;
    delete delQ;

    total = total - delQ->pricePesanan * delQ->jumlahPesanan;
    }
    
}

void showQueue(int indeksQ) {
    
    if(isQueueEmpty()) {
        cout << "pesanan masih kosong!" <<endl;
    }else {
        curQ = head;
        cout << "daftar baju: " <<endl;
        while(curQ !=NULL) {
           if(indeksQ == 1) {
            cout << curQ->indeksPesanan <<". " << curQ->bajuPesanan<<" | " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
           }else if(indeksQ == 2) {
            cout << curQ->indeksPesanan <<". " << curQ->bajuPesanan<<" | " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
           }else if(indeksQ == 3) {
            cout << curQ->indeksPesanan <<". " << curQ->bajuPesanan<<" | " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
           }else if(indeksQ == 4) {
            cout << curQ->indeksPesanan <<". " << curQ->bajuPesanan<<" | " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
           }else if(indeksQ == 5) {
            cout << curQ->indeksPesanan <<". " << curQ->bajuPesanan<<" | " <<curQ->pricePesanan <<" jumlah: " <<curQ->jumlahPesanan << endl;
           }
            
            curQ = curQ->nextQueue;
          
        }
        cout << endl;
        cout << "total harga: " <<total << endl;
    }
    }

bool isMenuEmpty()
{
    return start == NULL;
}

void list(int indeks, string baju, int price)
{
        if(indeks == 1) {
        newBaju = new Menu();
        newBaju->indeks = indeks;
        newBaju->baju = baju;
        newBaju->price = price;
        newBaju->selanjutnya = NULL;
        price1 = price;
        baju1=baju;
        priceK1 = price;
        bajuK1 = baju;
        }else if(indeks == 2) {
        newBaju = new Menu();
        newBaju->indeks = indeks;
        newBaju->baju = baju;
        newBaju->price = price;
        newBaju->selanjutnya = NULL;
        price2 = price;
        baju2=baju;
        priceK2 = price;
        bajuK2 = baju;
        }else if(indeks == 3) {
        newBaju = new Menu();
        newBaju->indeks = indeks;
        newBaju->baju = baju;
        newBaju->price = price;
        newBaju->selanjutnya = NULL;
        price3 = price;
        baju3=baju;
        priceK3= price;
        bajuK3 = baju;
        }else if(indeks == 4) {
        newBaju = new Menu();
        newBaju->indeks = indeks;
        newBaju->baju = baju;
        newBaju->price = price;
        newBaju->selanjutnya = NULL;
        price4 = price;
        baju4=baju;
        priceK4 = price;
        bajuK4 = baju;
        }else if(indeks == 5) {
        newBaju = new Menu();
        newBaju->indeks = indeks;
        newBaju->baju = baju;
        newBaju->price = price;
        newBaju->selanjutnya = NULL;
        price5 = price;
        baju5=baju;
        priceK5 = price;
        bajuK5 = baju;
        }
        
        if (isMenuEmpty())
        {
            start = terakhir = newBaju;
        }
        else
        {
            terakhir->selanjutnya = newBaju;
            terakhir = newBaju;
        }
    
}
void destroyOrder(int indeks)
{

    if (!isMenuEmpty())
    {
        if (start != terakhir)
        {
            sekarang = start;

            while (sekarang != NULL)
            {
                if (sekarang->selanjutnya != NULL)
                {
                    if (sekarang->selanjutnya->indeks != indeks)
                    {
                        sekarang = sekarang->selanjutnya;
                    }
                    else
                    {
                        break;
                    }
                }
                else 
                {
                    sekarang = sekarang->selanjutnya;
                    break;
                }
            }
            if (sekarang == NULL)
            {
                if (start->indeks == indeks)
                {
                    del = start;
                    start = start->selanjutnya;
                    cout << "Menu baju berhasil dihapus!" <<endl;
                    delete del;
                }
                else
                {
                    cout << "Tidak Ditemukan" << endl;
                }
            }
            else
            {

                newBaju = sekarang->selanjutnya;

                if (newBaju == terakhir)
                {
                    terakhir = sekarang;
                    terakhir->selanjutnya = NULL;
    
                }
                else
                {
                    sekarang->selanjutnya = newBaju->selanjutnya;
                }
                cout << "Menu baju berhasil dihapus" << endl;
                delete newBaju;
            }
        }
        else
        {
            if (start->indeks == indeks)
            {
                start = terakhir = NULL;
                cout << "Menu baju berhasil dihapus!" << endl;
            }
            else
            {
                cout << "Data tidak Ditemukan" << endl;
            }
        }
    }
    else
    {
        cout << "List baju masih kosong!" << endl;
    }
}
void showList()
{
    sekarang = start;
    if(isMenuEmpty()) {
        cout << "menu baju masih kosong!" <<endl;
    }else{
    cout << "Daftar baju: \n";
    while (sekarang != NULL)
    {
        
            cout << sekarang->indeks << ". " << sekarang->baju << " - " << sekarang->price << endl;
            sekarang = sekarang->selanjutnya;
         
    }
    cout << endl;
    cout << endl;
    }
}

void bestSellerMenu() {
   string tren[3] = {"Eiger", "Erigo", "Rucas"};
    cout << "---------------------------------" << endl;
    cout << "|   TOP 3 BEST SELLER           |\n";
    cout << "|   1." << tren[0] << "                     |\n";
    cout << "|   2." << tren[1] << "                     |\n";
    cout << "|   3." << tren[2] << "                     |\n";
    cout << "---------------------------------" << endl;
} 

void startMenu(int choose)
{
    cout << "login sebagai: \n";
    cout << "1. Admin\n";
    cout << "2. User\n";
    cout << "pilih: ";
    cin >> choose;
    if (choose == 1)
    {
        system("cls");
        admin();
    }else if(choose == 2) {
        system("cls");
        user();
    }
}
void user() {
    int milih;
    string nama;
    cout << "Masukan nama: ";
    cin >> nama;
    cout << endl;
    cout << "Halo " <<nama<< ", selamat datang di cihuy store ^.^" << endl;
    do {
        
        cout << "1. menu baju" <<endl;
        cout << "2. best seller" <<endl;
        cout<< "3. tambah pesanan" << endl;
        cout<< "4. tambah keranjang" << endl;
        cout<< "5. hapus pesanan" << endl;
        cout<< "6. hapus keranjang" << endl;
        cout<< "7. tampilkan pesanan" << endl;
        cout<< "8. tampilkan keranjang" << endl;
        cout<< "0. Keluar" << endl;
        cout << "pilih: ";
        cin >> milih;
        switch (milih)
        {
        case 1:
            system("cls");
            showList();
            break;
        case 2:
            bestSellerMenu();
            break;
        case 3:

            cout << "masukan no baju yang ingin dipilih: ";
            cin >> indeksQ;
            if(indeksQ == 1) {
            cout << "masukan jumlah baju: ";
            cin >> jumlah;
            }else if(indeksQ == 2) {
            cout << "masukan jumlah baju: ";
            cin >> jumlah;
            }else if(indeksQ == 3) {
            cout << "masukan jumlah baju: ";
            cin >> jumlah;
            }else if(indeksQ == 4) {
            cout << "masukan jumlah baju: ";
            cin >> jumlah;
            }else if(indeksQ == 5) {
            cout << "masukan jumlah baju: ";
            cin >> jumlah;
            }
            enqueuePesanan(jumlah,indeksQ,price,price1,price2,price3,price4,price5);
            cout << "Pesanan berhasil ditambahkan! " <<endl;
            cout << endl;
            cout << "Harap tunggu.." << endl;
            sleep(1);
            system("cls");
            break;
        case 4:
        cout << "masukan no baju yang ingin dipilih: ";
            cin >> indeksK;
            if(indeksK == 1) {
            cout << "masukan jumlah baju: ";
            cin >> jumlahK;
            }else if(indeksK == 2) {
            cout << "masukan jumlah baju: ";
            cin >> jumlahK;
            }else if(indeksK == 3) {
            cout << "masukan jumlah baju: ";
            cin >> jumlahK;
            }else if(indeksK == 4) {
            cout << "masukan jumlah baju: ";
            cin >> jumlahK;
            }else if(indeksK == 5) {
            cout << "masukan jumlah baju: ";
            cin >> jumlahK;
            }
            tambahKeranjang(indeksK,jumlahK,priceK1,priceK2,priceK3,priceK4,priceK5);
            cout << "Berhasil ditambahkan ke keranjang! " <<endl;
            cout << endl;
            cout << "Harap tunggu.." << endl;
            sleep(1);
            system("cls");
            break;
        case 5:
            dequeuePesanan();
            cout << "Pesanan berhasil dihapus! " <<endl;
            cout << endl;
            cout << "Harap tunggu.." << endl;
            sleep(1);
            system("cls");
            break;
        case 6:
            hapusKeranjang();
            cout << "Keranjang berhasil dihapus! " <<endl;
            cout << endl;
            cout << "Harap tunggu.." << endl;
            sleep(1);
            system("cls");
            break;
        case 7:
            showQueue(indeksQ);
            break;
        case 8:
            showKeranjang();
            break;
        case 0:
            cout << "Terimakasih telah datang ke cihuy store:) ";
            break;
        default:
        cout << "tidak sesuai" << endl;
            break;
        }
        
    }while(milih != 0);
}


void admin()
{
    
    do {
    cout << "masukan menu: \n";
    cout << "1. Tambah menu baju\n";
    cout << "2. Edit menu baju\n";
    cout << "3. Hapus menu baju\n";
    cout << "4. Tampilkan menu baju\n";
    cout << "5. Kembali ke halaman utama\n";
    cout << "pilih: ";
    cin >> milih;  
    
    switch(milih) {
        case 1:
        cout << "masukan indeks: ";
        cin >> indeks;
        if(indeks > 5) {
            cout << "batas menu baju yang ditambah sudah penuh!" <<endl;
            continue;
        }
        cout << "masukan nama baju: ";
        cin >> baju;
        cout << "masukan harga baju: ";
        cin >> price;
        list(indeks,baju,price);
        cout << "Berhasil menambahkan menu baju! " <<endl;
        cout << endl;
        cout << "Harap tunggu.." << endl;
        sleep(1);
        system("cls");
        break;
        case 2:
        cout << "masukan indeks menu baju yang ingin diedit: ";
        cin >> indeks;
        
        sekarang = start;
    if (sekarang == NULL)
    {
        cout << "List order masih kosong!" << endl;
    }
    else
    {
        while (sekarang!= NULL)
        {
            if (sekarang->indeks!= indeks)
            {
                sekarang= sekarang->selanjutnya;
            }
            else
            {
                break;
            }
        }
        if (sekarang!= NULL)
        {
            string newBaju;
            int priceList;
            if(sekarang->indeks = 1 ==indeks) {
            cout << "Masukkan Nama Baju Baru : ";
            cin >> newBaju;
            cout << "Masukkan harga : ";
            cin >> priceList;
            sekarang->indeks = indeks;
            sekarang->baju= newBaju;
            sekarang->price = priceList;
           cout << "Menu baju berhasil diedit!" << endl;
            }else if(sekarang->indeks = 2 == indeks) {
            cout << "Masukkan Nama Baju Baru : ";
            cin >> newBaju;
            cout << "Masukkan harga : ";
            cin >> priceList;
            sekarang->indeks = indeks;
            sekarang->baju= newBaju;
            sekarang->price = priceList;
           cout << "Menu baju berhasil diedit!" << endl;
            }else if(sekarang->indeks = 3 == indeks) {
            cout << "Masukkan Nama Baju Baru : ";
            cin >> newBaju;
            cout << "Masukkan harga : ";
            cin >> priceList;
            sekarang->indeks = indeks;
            sekarang->baju= newBaju;
            sekarang->price = priceList;
           cout << "Menu baju berhasil diedit!" << endl;
            }else if(sekarang->indeks = 4 == indeks) {
            cout << "Masukkan Nama Baju Baru : ";
            cin >> newBaju;
            cout << "Masukkan harga : ";
            cin >> priceList;
            sekarang->indeks = indeks;
            sekarang->baju= newBaju;
            sekarang->price = priceList;
           cout << "Menu baju berhasil diedit!" << endl;
            }else if(sekarang->indeks = 5 == indeks) {
            cout << "Masukkan Nama Baju Baru : ";
            cin >> newBaju;
            cout << "Masukkan harga : ";
            cin >> priceList;
            sekarang->indeks = indeks;
            sekarang->baju= newBaju;
            sekarang->price = priceList;
           cout << "Menu baju berhasil diedit!" << endl;
            }
            
        }
        else
        {
            cout << "list data tidak sesuai" << endl;
        }
    }
    break;
    case 3:
    cout << "masukan indeks baju yang ingin dihapus: ";
    cin >> indeks;
    destroyOrder(indeks);
    
    break;
    case 4:
    showList();
    break;
    case 5:
    startMenu(choose);
    break;
    default:
    cout << "tidak sesuai"<< endl;
    }
    }while(milih > 0);
}

int hashFunction( string key ){
  return tolower(key[0]) - 97;
}

bool cekDaftar( string username, string password )
{
  
  int index = hashFunction(password);

 
  if( hashKey[index].username != "" && hashKey[index].password != "" ){
    // kalo sel index hash tidak table kosong
    cout << "User sudah ada!!" << endl;
    return false;
  }else{

    hashKey[index].username = username;
    hashKey[index].password = password;
    return true;
  }
}

void viewDaftar()
{
  string username, password;
  cout << "\n== MENU DAFTAR ==" << endl;
  cout << "Masukkan username & password" << endl;
  cout << "Isi Username anda : ";
  cin >> username;
  cout << "Isi Password anda : ";
  cin >> password;

  if( cekDaftar(username, password) ){
    cout << "Akun berhasil terdaftar!!" << endl;
  }else{
    cout << "Akun gagal terdaftar!!" << endl;
  }
}

bool cekLogin( string username, string password )
{

  int index = hashFunction(password);

  if( hashKey[index].username == username && hashKey[index].password == password ){

    return true;
  }else{
    return false;
  }

}

void viewLogin()
{
  string username, password;
  cout << "== VIEW LOGIN ==" << endl;
  cout << "Masukkan username & password" << endl;
  cout << "Isi username anda : ";
  cin >> username;
  cout << "Isi password anda : ";
  cin >> password;

  if( cekLogin(username, password) ){
    cout << "\nLogin berhasil!!" << endl;
    startMenu(choose);
  }else{
    cout << "\nLogin Gagal!!" << endl;
  }
  
}

void loginRegister() {
    do{
    cout << "1. Login "  <<endl;
    cout << "2. Register " <<endl;
    cout << "pilih: ";
    cin >> des;

    if(des == 1) {
        viewLogin();
    }else if(des == 2) {
        viewDaftar();
    }else {
        cout << "masukan inputan yang benar!" << endl;
    }
    }while(des!=1 || des!= 2);
}




int main()
{
    loginRegister();
    return 0;
}