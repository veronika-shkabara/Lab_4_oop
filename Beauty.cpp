#include "Beauty.h"

// ===== BeautyProduct =====

int BeautyProduct::SetBrand(string b)
{
    brand = b;
    return 1;
}

int BeautyProduct::SetPrice(double p)
{
    price = p;
    return 1;
}

int BeautyProduct::SetEffect(string e)
{
    effect = e;
    return 1;
}

int BeautyProduct::Show()
{
    cout << "Beauty product" << endl;
    return 1;
}

int BeautyProduct::CreateProduct()
{
    cout << "Brand: " << brand
         << ", Price: " << price
         << ", Effect: " << effect << endl;
    return 1;
}

// ===== Lipstick =====

Lipstick::Lipstick()
{
    int e = SetBrand("Maybelline");
    e = SetPrice(300);
    e = SetEffect("moisturizing");
    e = CreateProduct();
    e = Show();
}

int Lipstick::Show()
{
    cout << "Lipstick" << endl;
    return 1;
}

// ===== Perfume =====

Perfume::Perfume()
{
    int e = SetBrand("Chanel");
    e = SetPrice(2000);
    e = SetEffect("nice smell");
    e = CreateProduct();
    e = Show();
}

int Perfume::Show()
{
    cout << "Perfume" << endl;
    return 1;
}

// ===== LuxuryLipstick =====

int LuxuryLipstick::SetCollection(string c)
{
    collection = c;
    return 1;
}

LuxuryLipstick::LuxuryLipstick(string c)
{
    int e = SetCollection(c);
    cout << "\nCollection: " << collection << endl;
}

LuxuryLipstick::LuxuryLipstick() {}

// ===== PersonalLipstick =====

int PersonalLipstick::SetName(string n)
{
    name = n;
    return 1;
}

int PersonalLipstick::SetColor(string c)
{
    color = c;
    return 1;
}

PersonalLipstick::PersonalLipstick(string col, string n, string c)
{
    int e = SetCollection(col);
    e = SetName(n);
    e = SetColor(c);

    cout << "\nThis is a " << color
         << " lipstick from collection " << col
         << ". Name: " << name << endl;
}