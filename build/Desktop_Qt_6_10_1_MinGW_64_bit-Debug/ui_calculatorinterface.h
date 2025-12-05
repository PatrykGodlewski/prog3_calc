/********************************************************************************
** Form generated from reading UI file 'calculatorinterface.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATORINTERFACE_H
#define UI_CALCULATORINTERFACE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CalculatorInterface
{
public:
    QGridLayout *gridLayout;
    QLabel *entryLabel;
    QPushButton *buttonSeven;
    QPushButton *buttonEight;
    QPushButton *buttonNine;
    QPushButton *buttonAllClear;
    QPushButton *buttonFour;
    QPushButton *buttonFive;
    QPushButton *buttonSix;
    QPushButton *buttonClear;
    QPushButton *buttonOne;
    QPushButton *buttonTwo;
    QPushButton *buttonThree;
    QPushButton *buttonCalculate;
    QPushButton *buttonZero;
    QPushButton *buttonAdd;
    QPushButton *buttonSubtract;

    void setupUi(QWidget *CalculatorInterface)
    {
        if (CalculatorInterface->objectName().isEmpty())
            CalculatorInterface->setObjectName("CalculatorInterface");
        CalculatorInterface->resize(336, 237);
        gridLayout = new QGridLayout(CalculatorInterface);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName("gridLayout");
        entryLabel = new QLabel(CalculatorInterface);
        entryLabel->setObjectName("entryLabel");
        QFont font;
        font.setFamilies({QString::fromUtf8("Courier")});
        font.setPointSize(14);
        font.setBold(true);
        entryLabel->setFont(font);
        entryLabel->setFrameShape(QFrame::Panel);
        entryLabel->setFrameShadow(QFrame::Sunken);
        entryLabel->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(entryLabel, 0, 0, 1, 4);

        buttonSeven = new QPushButton(CalculatorInterface);
        buttonSeven->setObjectName("buttonSeven");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(buttonSeven->sizePolicy().hasHeightForWidth());
        buttonSeven->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonSeven, 1, 0, 1, 1);

        buttonEight = new QPushButton(CalculatorInterface);
        buttonEight->setObjectName("buttonEight");
        sizePolicy.setHeightForWidth(buttonEight->sizePolicy().hasHeightForWidth());
        buttonEight->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonEight, 1, 1, 1, 1);

        buttonNine = new QPushButton(CalculatorInterface);
        buttonNine->setObjectName("buttonNine");
        sizePolicy.setHeightForWidth(buttonNine->sizePolicy().hasHeightForWidth());
        buttonNine->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonNine, 1, 2, 1, 1);

        buttonAllClear = new QPushButton(CalculatorInterface);
        buttonAllClear->setObjectName("buttonAllClear");
        sizePolicy.setHeightForWidth(buttonAllClear->sizePolicy().hasHeightForWidth());
        buttonAllClear->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonAllClear, 1, 3, 1, 1);

        buttonFour = new QPushButton(CalculatorInterface);
        buttonFour->setObjectName("buttonFour");
        sizePolicy.setHeightForWidth(buttonFour->sizePolicy().hasHeightForWidth());
        buttonFour->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonFour, 2, 0, 1, 1);

        buttonFive = new QPushButton(CalculatorInterface);
        buttonFive->setObjectName("buttonFive");
        sizePolicy.setHeightForWidth(buttonFive->sizePolicy().hasHeightForWidth());
        buttonFive->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonFive, 2, 1, 1, 1);

        buttonSix = new QPushButton(CalculatorInterface);
        buttonSix->setObjectName("buttonSix");
        sizePolicy.setHeightForWidth(buttonSix->sizePolicy().hasHeightForWidth());
        buttonSix->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonSix, 2, 2, 1, 1);

        buttonClear = new QPushButton(CalculatorInterface);
        buttonClear->setObjectName("buttonClear");
        sizePolicy.setHeightForWidth(buttonClear->sizePolicy().hasHeightForWidth());
        buttonClear->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonClear, 2, 3, 1, 1);

        buttonOne = new QPushButton(CalculatorInterface);
        buttonOne->setObjectName("buttonOne");
        sizePolicy.setHeightForWidth(buttonOne->sizePolicy().hasHeightForWidth());
        buttonOne->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonOne, 3, 0, 1, 1);

        buttonTwo = new QPushButton(CalculatorInterface);
        buttonTwo->setObjectName("buttonTwo");
        sizePolicy.setHeightForWidth(buttonTwo->sizePolicy().hasHeightForWidth());
        buttonTwo->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonTwo, 3, 1, 1, 1);

        buttonThree = new QPushButton(CalculatorInterface);
        buttonThree->setObjectName("buttonThree");
        sizePolicy.setHeightForWidth(buttonThree->sizePolicy().hasHeightForWidth());
        buttonThree->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonThree, 3, 2, 1, 1);

        buttonCalculate = new QPushButton(CalculatorInterface);
        buttonCalculate->setObjectName("buttonCalculate");
        sizePolicy.setHeightForWidth(buttonCalculate->sizePolicy().hasHeightForWidth());
        buttonCalculate->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonCalculate, 3, 3, 2, 1);

        buttonZero = new QPushButton(CalculatorInterface);
        buttonZero->setObjectName("buttonZero");
        sizePolicy.setHeightForWidth(buttonZero->sizePolicy().hasHeightForWidth());
        buttonZero->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonZero, 4, 0, 1, 1);

        buttonAdd = new QPushButton(CalculatorInterface);
        buttonAdd->setObjectName("buttonAdd");
        sizePolicy.setHeightForWidth(buttonAdd->sizePolicy().hasHeightForWidth());
        buttonAdd->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonAdd, 4, 1, 1, 1);

        buttonSubtract = new QPushButton(CalculatorInterface);
        buttonSubtract->setObjectName("buttonSubtract");
        sizePolicy.setHeightForWidth(buttonSubtract->sizePolicy().hasHeightForWidth());
        buttonSubtract->setSizePolicy(sizePolicy);

        gridLayout->addWidget(buttonSubtract, 4, 2, 1, 1);


        retranslateUi(CalculatorInterface);

        QMetaObject::connectSlotsByName(CalculatorInterface);
    } // setupUi

    void retranslateUi(QWidget *CalculatorInterface)
    {
        CalculatorInterface->setWindowTitle(QCoreApplication::translate("CalculatorInterface", "CalculatorInterface", nullptr));
        entryLabel->setText(QCoreApplication::translate("CalculatorInterface", "TextLabel", nullptr));
        buttonSeven->setText(QCoreApplication::translate("CalculatorInterface", "7", nullptr));
        buttonEight->setText(QCoreApplication::translate("CalculatorInterface", "8", nullptr));
        buttonNine->setText(QCoreApplication::translate("CalculatorInterface", "9", nullptr));
        buttonAllClear->setText(QCoreApplication::translate("CalculatorInterface", "AC", nullptr));
        buttonFour->setText(QCoreApplication::translate("CalculatorInterface", "4", nullptr));
        buttonFive->setText(QCoreApplication::translate("CalculatorInterface", "5", nullptr));
        buttonSix->setText(QCoreApplication::translate("CalculatorInterface", "6", nullptr));
        buttonClear->setText(QCoreApplication::translate("CalculatorInterface", "C", nullptr));
        buttonOne->setText(QCoreApplication::translate("CalculatorInterface", "1", nullptr));
        buttonTwo->setText(QCoreApplication::translate("CalculatorInterface", "2", nullptr));
        buttonThree->setText(QCoreApplication::translate("CalculatorInterface", "3", nullptr));
        buttonCalculate->setText(QCoreApplication::translate("CalculatorInterface", "=", nullptr));
        buttonZero->setText(QCoreApplication::translate("CalculatorInterface", "0", nullptr));
        buttonAdd->setText(QCoreApplication::translate("CalculatorInterface", "+", nullptr));
        buttonSubtract->setText(QCoreApplication::translate("CalculatorInterface", "-", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CalculatorInterface: public Ui_CalculatorInterface {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATORINTERFACE_H
