#include <QApplication>
#include <QPushButton>
#include <QIcon>
int main(int argc,char **argv)
{
    QApplication app(argc,argv);
    QIcon icon("C:/Users/Hp/OneDrive/Desktop/jpg_44-2.jpg");
    QPushButton button;
    QFont font("Courier");
    button.setFont(font);
    button.setIcon(QIcon::fromTheme("face-smile"));
    button.setText("My Text");
    button.setToolTip("A tooltip");
    button.resize(200,100);
    button.show();
    return app.exec();
}
