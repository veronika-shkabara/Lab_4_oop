#pragma once
#include <iostream>
using namespace std;

class BeautyProduct
{
    string brand;
    double price;
    string effect;

public:
    int SetBrand(string b);
    int SetPrice(double p);
    int SetEffect(string e);

    virtual int Show();

protected:
    int CreateProduct();
};

// ----------------------

class Lipstick : public BeautyProduct
{
public:
    Lipstick();
    int Show();
};

// ----------------------

class Perfume : public BeautyProduct
{
public:
    Perfume();
    int Show();
};

// ----------------------

class LuxuryLipstick : public Lipstick
{
protected:
    string collection;

public:
    int SetCollection(string c);
    LuxuryLipstick(string c);
    LuxuryLipstick();
};

// ----------------------

class PersonalLipstick : public LuxuryLipstick
{
    string name;
    string color;

public:
    int SetName(string n);
    int SetColor(string c);

    PersonalLipstick(string col, string n, string c);
};