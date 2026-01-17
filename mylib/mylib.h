#ifndef MYLIB_H
#define MYLIB_H

#include "mylib_global.h"
#include <QObject>
#include <QTimer>
#include <QTime>
//#define QT_NO_KEYWORDS

class MYLIB_EXPORT Mylib : public QObject
{
    Q_OBJECT
public:
    explicit Mylib(QObject *parent = nullptr);

//signals:
//private:
//Q_SIGNAL void started();
//
//protected:
//Q_SIGNAL void stopped();
//
//public:
//Q_SIGNAL void triggered(QString value);

//signals:
// void started();
// void stopped();
// void triggered(QString value);

Q_SIGNALS:
    void started();
    void stopped();
    void triggered(QString value);

//public slots:
//    void start();
//    void stop();
//
//private slots:
//    void timeout();


public Q_SLOTS :
    void start();
    void stop();

private Q_SLOT:
    void timeout();

private:
    QTimer m_timer;


};

#endif // MYLIB_H
