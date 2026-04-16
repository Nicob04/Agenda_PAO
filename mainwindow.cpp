#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    mioBottone = new QPushButton("Invia Dati", this);
    mioBottone->setGeometry(50, 50, 100, 40);
    //ui->pushButton->setText("Nuovo Testo");
}

MainWindow::~MainWindow()
{
    delete ui;
}
