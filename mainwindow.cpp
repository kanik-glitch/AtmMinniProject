#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>
#include <QInputDialog>

double balance=50000;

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

void MainWindow::on_btnLogin_clicked()
{
    QString account = ui->txtAccount->text();
    QString pin = ui->txtPin->text();

    if (account == "12345" && pin == "1234")
    {
        QMessageBox::information(this, "Login", "Login Successful");
    }
    else
    {
        QMessageBox::warning(this, "Login", "Invalid Account No or PIN");
    }
}
void MainWindow::on_pushButton_clicked()
{

        QMessageBox::information(
            this,
            "Check Balance",
            "Your current balance is ₹" + QString::number(balance)
            );

}


void MainWindow::on_pushButton_2_clicked()
{
    bool ok;

    double amount = QInputDialog::getDouble(
        this,
        "Deposit",
        "Enter amount:",
        0,
        0,
        100000,
        2,
        &ok
        );

    if (ok && amount > 0)
    {
        balance +=amount;
        QMessageBox::information(
            this,
            "Deposit",
            "Amount deposited successfully!"
            );
    }
}
void MainWindow::on_pushButton_3_clicked()
{
        bool ok;
        int amount = QInputDialog::getInt(this, "Withdraw",
                                          "Enter amount:",
                                          0, 1, 5000, 1, &ok);

        if (ok && amount > 0)
        {
            balance -= amount;
            QMessageBox::information(
                this,
                "Withdraw",
                "Amount withdrawn successfully!"
                );
        }
    }



    void MainWindow::on_pushButton_4_clicked()
    {
        close();
    }


