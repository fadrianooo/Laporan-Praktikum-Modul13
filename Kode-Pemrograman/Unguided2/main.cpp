#include <iostream>
#include "circularlist.h"

using namespace std;

address createData(string nama, string nim, char jenis_kelamin, float ipk)
{
    infotype x;
    address P;
    x.Nama = nama;
    x.Nim = nim;
    x.Jenis_kelamin = jenis_kelamin;
    x.Ipk = ipk;
    P = alokasi(x);
    return P;
}

int main()
{
    List L, A, B, L2;
    address P1 = Nil;
    address P2 = Nil;
    infotype x;
    CreateList(L);

    cout << "coba insert first, last, dan after" << endl;
    P1 = createData("Danu", "04", 'l', 4.0);
    insertFirst(L, P1);

    P1 = createData("Fahmi", "06", 'l', 3.45);
    insertLast(L, P1);
    P1 = createData("Bobi", "02", 'l', 3.71);

    insertFirst(L, P1);

    P1 = createData("Ali", "01", 'l', 3.3);
    insertFirst(L, P1);

    P1 = createData("Gita", "07", 'p', 3.75);
    insertLast(L, P1);

    x.Nim = "07";
    P1 = findElm(L, x);
    P2 = createData("Cindi", "03", 'p', 3.5);
    insertAfter(L, P1, P2);

    x.Nim = "02";
    P1 = findElm(L, x);
    P2 = createData("Hilmi", "08", 'p', 3.3);
    insertAfter(L, P1, P2);

    x.Nim = "04";
    P1 = findElm(L, x);
    P2 = createData("Eli", "05", 'p', 3.4);
    insertAfter(L, P1, P2);
    printInfo(L);
    cout << "coba find dan delete" << endl;
    x.Nim = "05";
    P1 = findElm(L, x);
    if (P1 != Nil) {
        cout << "findElm NIM 05 : ditemukan, nama = " << P1->info.Nama << endl;
    }
    x.Nim = "99";
    P1 = findElm(L, x);
    if (P1 == Nil) {
        cout << "findElm NIM 99 : tidak ditemukan" << endl;
    }

    deleteFirst(L, P1);
    cout << "deleteFirst : " << P1->info.Nama << endl;
    dealokasi(P1);

    deleteLast(L, P1);
    cout << "deleteLast : " << P1->info.Nama << endl;
    dealokasi(P1);

    x.Nim = "04";
    P1 = findElm(L, x);
    deleteAfter(L, P1, P2);
    cout << "deleteAfter NIM 04 : " << P2->info.Nama << endl;
    dealokasi(P2);

    cout << endl;
    printInfo(L);
    return 0;
}