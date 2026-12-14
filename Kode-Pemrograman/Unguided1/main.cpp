#include <iostream>
#include "multilist.h"

using namespace std;

int main() {
    listinduk L;
    CreateList(L);
    cout << "ListEmpty : " << ListEmpty(L) << endl;
    address P1 = alokasi(10);
    insertFirst(L, P1);
    address P2 = alokasi(30);
    insertLast(L, P2);
    address P3 = alokasi(20);
    insertAfter(L, P3, P1);
    cout << "\nSetelah insert induk 10, 30, 20" << endl;
    printInfo(L);
    cout << "nbList induk : " << nbList(L) << endl;
    insertLastAnak(P1->lanak, alokasiAnak(1));
    insertLastAnak(P1->lanak, alokasiAnak(2));
    insertFirstAnak(P1->lanak, alokasiAnak(3));
    insertLastAnak(P2->lanak, alokasiAnak(4));
    insertLastAnak(P3->lanak, alokasiAnak(5));
    insertLastAnak(P3->lanak, alokasiAnak(6));
    address_anak A = findElm(P3->lanak, 5);
    insertAfterAnak(P3->lanak, alokasiAnak(7), A);
    cout << "\nSetelah insert anak" << endl;
    printInfo(L);
    cout << "nbListAnak induk 10 : " << nbListAnak(P1->lanak) << endl;
    cout << "nbListAnak induk 20 : " << nbListAnak(P3->lanak) << endl;
    cout << "\nfindElm induk 30 : ";
    if (findElm(L, 30) != Nil) cout << "ditemukan" << endl; else cout << "tidak ditemukan" << endl;
    cout << "findElm induk 99 : ";
    if (findElm(L, 99) != Nil) cout << "ditemukan" << endl; else cout << "tidak ditemukan" << endl;
    cout << "fFindElm P3 : " << fFindElm(L, P3) << endl;
    address B = findBefore(L, P3);
    cout << "findBefore induk 20 : " << B->info << endl;
    address_anak C = findElm(P1->lanak, 2);
    cout << "fFindElmanak anak 2 : " << fFindElmanak(P1->lanak, C) << endl;
    address_anak PA;
    delFirstAnak(P1->lanak, PA);
    cout << "\nSetelah delFirstAnak induk 10, anak yang keluar = " << PA->info << endl;
    dealokasiAnak(PA);
    delLastAnak(P3->lanak, PA);
    cout << "Setelah delLastAnak induk 20, anak yang keluar = " << PA->info << endl;
    dealokasiAnak(PA);
    delPAnak(P3->lanak, 7);
    printInfo(L);
    delP(L, 30);
    cout << "\nSetelah delP induk 30" << endl;
    printInfo(L);
    address PI;
    delFirst(L, PI);
    cout << "\nSetelah delFirst, induk yang keluar = " << PI->info << endl;
    while (!ListEmptyAnak(PI->lanak)) {
        delFirstAnak(PI->lanak, PA);
        dealokasiAnak(PA);
    }
    dealokasi(PI);
    printInfo(L);
    delAll(L);
    cout << "\nSetelah delAll" << endl;
    printInfo(L);
    cout << "ListEmpty : " << ListEmpty(L) << endl;
    return 0;
}