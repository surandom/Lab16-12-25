#pragma once
#include <iostream>
#include <stdio.h>
#include <Windows.h>
#include <conio.h>
#include <iomanip>
#include <cmath>

enum ЦветКонсоли {
    BLACK = 0,
    BLUE = 1,
    ЗЕЛЕНЫЙ = 2,
    ГОЛУБОЙ = 3,
    КРАСНЫЙ = 4,
    ФИОЛЕТОВЫЙ = 5,
    ЖЕЛТЫЙ = 6,
    БЕЛЫЙ = 7,
    LIGHT_WHITE = 15,
    СВЕТЛЫЙ = 8,
};


void SetColor(ЦветКонсоли цветТекста, ЦветКонсоли цветФона);

int Creator();
int Lab2_1();
int Lab2_2();
int Lab3();
void Info();
