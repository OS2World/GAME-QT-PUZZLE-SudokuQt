#include "os2keys.h"
#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    new Os2Keys(&a);
    MainWindow w;
    w.show();

    return a.exec();
}
