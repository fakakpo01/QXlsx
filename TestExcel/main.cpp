// main.cpp
// git clone https://github.com/QtExcel/QXlsx.git

#include <iostream>

#include <QCoreApplication>
#include <QDebug>
#include <QtCore>
#include <QtGlobal>
#include <string>

using namespace std;

#include "xlsxcellrange.h"
#include "xlsxchart.h"
#include "xlsxchartsheet.h"
#include "xlsxdocument.h"
#include "xlsxrichstring.h"
#include "xlsxworkbook.h"

QXLSX_USE_NAMESPACE

extern int hello();
extern int calendar();
extern int chart();
extern int chartExtended();
extern int chartsheet();
extern int datavalidation();
extern int definename();
extern int demo();
extern int documentproperty();
extern int extractdata();
extern int formula();
extern int hyperlink();
extern int image();
extern int mergecells();
extern int numberformat();
extern int richtext();
extern int rowcolumn();
extern int style();
extern int worksheetoperations();
extern int readStyle();
extern int pages();

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    /*if (argc == 2) {
        QString strArg1 = argv[1];
        if (strArg1 == QString("hello")) {
            hello();
            return 0;
        }
    }*/

    string nom;
    cout << "Test nom : ";
    cin >> nom;
    int choice(' ');
    do {
        system("cls");
        cout << "Menu :" << endl;
        cout << "a - hello()" << endl;
        cout << "b - readStyle()" << endl;
        cout << "c - calendar" << endl;
        cout << "d - chart" << endl;
        cout << "e - chartExtended" << endl;
        cout << "f - chartsheet" << endl;
        cout << "g - datavalidation" << endl;
        cout << "h - definename" << endl;
        cout << "i - demo" << endl;
        cout << "j - documentproperty" << endl;
        cout << "k - extractdata" << endl;
        cout << "l - formula" << endl;
        cout << "m - hyperlink" << endl;
        cout << "n - image" << endl;
        cout << "o - mergecells" << endl;
        cout << "p - numberformat" << endl;
        cout << "q - richtext" << endl;
        cout << "r - rowcolumn" << endl;
        cout << "s - style" << endl;
        cout << "t - worksheetoperations" << endl;
        cout << "u - pages" << endl;
        cout << "Choix = ";

        cin >> choice;
        switch(choice){
        case 'a':
            hello();    break;
        case 'b':
            readStyle();    break;
        case 'c':
            calendar();    break;
        case 'd':
            chart();    break;
        case 'e':
            chartExtended();    break;
        case 'f':
            chartsheet();    break;
        case 'g':
            datavalidation();    break;
        case 'h':
            definename();    break;
        case 'i':
            demo();    break;
        case 'j':
            documentproperty();    break;
        case 'k':
            extractdata();    break;
        case 'l':
            formula();    break;
        case 'm':
            hyperlink();    break;
        case 'n':
            image();    break;
        case 'o':
            mergecells();    break;
        case 'p':
            numberformat();    break;
        case 'q':
            richtext();    break;
        case 'r':
            rowcolumn();    break;
        case 's':
            style();    break;
        case 't':
            worksheetoperations();    break;
        case 'u':
            pages();    break;
        default:
            cout << "Choix incorrect" << endl;
        }
        system("pause");
    }while (choice != 'z');

    qDebug() << "**** end of main() ****";

    return 0;
}
