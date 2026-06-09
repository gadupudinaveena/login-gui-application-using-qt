#include <QMessageBox>
#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::on_btnlogin_clicked()
{
    QString username = ui->txtUsername->text();
    QString password = ui->txtPassword->text();

    if(username == "admin" && password == "1234")
    {
        QMessageBox::information(this,
                                 "Login",
                                 "Login Successful");
    }
    else
    {
        QMessageBox::warning(this,
                             "Login",
                             "Invalid Username or Password");
    }
}


