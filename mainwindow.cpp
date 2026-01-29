#include <QMessageBox>
#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->Code->setMaxLength(10);

}

MainWindow::~MainWindow()
{
    delete ui;
}



void MainWindow::on_pushButton_clicked()
{
    QString code = ui->Code->text();

    if (code.isEmpty()) {
        QMessageBox msgBox;
        msgBox.setText("Saisi du code ");
        msgBox.setInformativeText("Vous devez saisir un code !!");
        msgBox.setStandardButtons(QMessageBox::Ok);
        msgBox.exec();
        return;
    }

    ui->DernierCodeSaisi->setText(code);
}

