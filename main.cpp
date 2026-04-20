#include <iostream>
#include <cmath>

using namespace std;

//  СТРУКТУРИ 

// Begin12
struct Triangle {
    double a, b;
    double c;
    double P;
};

// Boolean29
struct RectangleCheck {
    double x, y;
    double x1, y1;
    double x2, y2;
    bool result;
};

// Param70
struct Point {
    double x, y;
};

struct Polygon {
    Point p[20];
    int n;
    double area;
};

//  ФУНКЦІЇ 

//  Begin12 
bool inputTriangle(Triangle &t) {
    cout << "Введіть a і b: ";
    cin >> t.a >> t.b;
    return (t.a > 0 && t.b > 0);
}

void calcTriangle(Triangle &t) {
    t.c = sqrt(t.a * t.a + t.b * t.b);
    t.P = t.a + t.b + t.c;
}

//  Boolean29 
void inputRectangle(RectangleCheck &r) {
    cout << "Введіть точку (x y): ";
    cin >> r.x >> r.y;

    cout << "Введіть ліву верхню (x1 y1): ";
    cin >> r.x1 >> r.y1;

    cout << "Введіть праву нижню (x2 y2): ";
    cin >> r.x2 >> r.y2;
}

void checkPoint(RectangleCheck &r) {
    r.result = (r.x > r.x1 && r.x < r.x2 &&
                r.y < r.y1 && r.y > r.y2);
}

//  Param70 
double triangleArea(Point a, Point b, Point c) {
    return abs((a.x*(b.y-c.y) + b.x*(c.y-a.y) + c.x*(a.y-b.y)) / 2.0);
}

void inputPolygon(Polygon &poly) {
    cout << "Введіть кількість точок: ";
    cin >> poly.n;

    for(int i = 0; i < poly.n; i++) {
        cout << "Точка " << i+1 << ": ";
        cin >> poly.p[i].x >> poly.p[i].y;
    }
}

void calcPolygon(Polygon &poly) {
    poly.area = 0;
    for(int i = 1; i < poly.n - 1; i++) {
        poly.area += triangleArea(poly.p[0], poly.p[i], poly.p[i+1]);
    }
}

// МЕНЮ 

int main() {
    int choice;

    do {
        cout << "\n МЕНЮ \n";
        cout << "1 - Begin12 (трикутник)\n";
        cout << "2 - Boolean29 (точка в прямокутнику)\n";
        cout << "3 - Param70 (площа многокутника)\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch(choice) {

        case 1: {
            Triangle t;
            if(inputTriangle(t)) {
                calcTriangle(t);
                cout << "Гіпотенуза: " << t.c << endl;
                cout << "Периметр: " << t.P << endl;
            } else {
                cout << "Помилка вводу\n";
            }
            break;
        }

        case 2: {
            RectangleCheck r;
            inputRectangle(r);
            checkPoint(r);

            if(r.result)
                cout << "Точка всередині\n";
            else
                cout << "Точка НЕ всередині\n";

            break;
        }

        case 3: {
            Polygon poly;
            inputPolygon(poly);
            calcPolygon(poly);

            cout << "Площа: " << poly.area << endl;
            break;
        }

        case 0:
            cout << "Вихід...\n";
            break;

        default:
            cout << "Невірний вибір\n";
        }

    } while(choice != 0);

    return 0;
}
