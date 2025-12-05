#include "calculatorinterface.h"
#include "ui_calculatorinterface.h"

#include <QSignalMapper>
#include "calculator.h"

CalculatorInterface::CalculatorInterface(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::CalculatorInterface),
    m_calculator(new Calculator(this))
{
    ui->setupUi(this);

    // --- Poczatek dodanego kodu ---

    // 1. Konfiguracja mapowania przycisków numerycznych (0-9)
    QSignalMapper *mapper = new QSignalMapper(this);

    // Łączymy sygnał clicked() każdego przycisku z funkcją map()
    connect(ui->buttonZero, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonOne, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonTwo, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonThree, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonFour, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonFive, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonSix, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonSeven, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonEight, SIGNAL(clicked()), mapper, SLOT(map()));
    connect(ui->buttonNine, SIGNAL(clicked()), mapper, SLOT(map()));

    // Przypisujemy konkretne wartości liczbowe do obiektów przycisków
    mapper->setMapping(ui->buttonZero, 0);
    mapper->setMapping(ui->buttonOne, 1);
    mapper->setMapping(ui->buttonTwo, 2);
    mapper->setMapping(ui->buttonThree, 3);
    mapper->setMapping(ui->buttonFour, 4);
    mapper->setMapping(ui->buttonFive, 5);
    mapper->setMapping(ui->buttonSix, 6);
    mapper->setMapping(ui->buttonSeven, 7);
    mapper->setMapping(ui->buttonEight, 8);
    mapper->setMapping(ui->buttonNine, 9);

    // Po kliknięciu dowolnego z powyższych, przesyłamy liczbę do logiki kalkulatora
    connect(mapper, SIGNAL(mappedInt(int)), m_calculator, SLOT(numEntered(int)));

    // 2. Połączenie przycisków operacyjnych
    connect(ui->buttonAdd, SIGNAL(clicked()), m_calculator, SLOT(additionMode()));
    connect(ui->buttonSubtract, SIGNAL(clicked()), m_calculator, SLOT(subtractionMode()));
    connect(ui->buttonCalculate, SIGNAL(clicked()), m_calculator, SLOT(calculate()));
    connect(ui->buttonClear, SIGNAL(clicked()), m_calculator, SLOT(clear()));
    connect(ui->buttonAllClear, SIGNAL(clicked()), m_calculator, SLOT(allClear()));

    // 3. Połączenie wyświetlacza
    // Gdy logika kalkulatora zmieni wartość, aktualizujemy etykietę w UI
    connect(m_calculator, SIGNAL(displayChanged(QString)), ui->entryLabel, SLOT(setText(QString)));

    // --- Koniec dodanego kodu ---

    m_calculator->allClear();
}

CalculatorInterface::~CalculatorInterface()
{
    delete ui;
}

void CalculatorInterface::changeEvent(QEvent *e)
{
    QWidget::changeEvent(e);
    switch (e->type()) {
    case QEvent::LanguageChange:
        ui->retranslateUi(this);
        break;
    default:
        break;
    }
}
