#include <iostream>

class Figure {
protected:
    int sides_count = 0;
    std::string name = "Figure";
    int a;
    int b;
    int c;
    int d;
    int A;
    int B;
    int C;
    int D;

public:
    int getSides_count() {
        return sides_count;
    }
    std::string getName() {
        return name;
    }
    int getA() {
        return a;
    }
    int getB() {
        return b;
    }
    int getC() {
        return c;
    }
    int getD() {
        return d;
    }
    int get_a() {
        return A;
    }
    int get_b() {
        return B;
    }
    int get_c() {
        return C;
    }
    int get_d() {
        return D;
    }
    virtual bool check() {
       return sides_count == 0;
    }

    virtual void print_info () {
        std::cout << this->getName() << std::endl;
        std::cout << (check() ? "Правильная\n" : "Неправильная\n");
        std::cout << "Количество сторон: " << sides_count << std::endl;
    };
};

class Triangle: public Figure {
public:
    Triangle() {
        sides_count = 3;
        name = "Triangle";
        a = 10;
        b = 20;
        c = 30;
        A = 50;
        B = 60;
        C = 70;
    }
    bool check() override {
        return (sides_count == 3) && (A + B + C == 180);
    }
    void print_info () override {
        Figure::print_info();
        std::cout << "Стороны: " << "a=" << this->getA() << " " << "b=" << this->getB() << " " << "c=" << this->getC() << std::endl;
        std::cout << "Углы: " << "A=" << this->get_a() << " " << "B=" << this->get_b() << " " << "C=" << this->get_c() << std::endl;
    };
};

class Quadrangle: public Figure {
public:
    Quadrangle() {
        sides_count = 4;
        name = "Quadrangle";
        a = 10;
        b = 20;
        c = 30;
        d = 40;
        A = 50;
        B = 60;
        C = 70;
        D = 80;
    }
    bool check() override {
        return (sides_count == 4) && (A + B + C + D == 360);
    }
    void print_info () override {
        Figure::print_info();
        std::cout << "Стороны: " << "a=" << this->getA() << " b=" << this->getB() << " c=" << this->getC() << " d=" << this->getD() << std::endl;
        std::cout << "Углы: " << "A=" << this->get_a() << " B=" << this->get_b() << " C=" << this->get_c() << " D=" << this->get_d() << std::endl;
    };
};

class Right_triangle: public Triangle {
    public:
    Right_triangle() {
        name = "Right_triangle";
        C = 90;
    }
    bool check() override {
        return Triangle::check() && C == 90;
    }
};

class Isosceles_triangle: public Triangle {
    public:
    Isosceles_triangle() {
        name = "Isosceles_triangle";
        c = 10;
        C = 50;
    }
    bool check() override {
        return Triangle::check() && a == c && A == C;
    }
};

class Equilateral_triangle: public Triangle {
    public:
    Equilateral_triangle() {
        name = "Equilateral_triangle";
        a = 30;
        b = 30;
        A = 60;
        C = 60;
    }
    bool check() override {
        return Triangle::check()
            && a == b && b == c
            && A == 60 && B == 60 && C == 60;
    }
};

class Parallelogram: public Quadrangle {
public:
    Parallelogram() {
        name = "Parallelogram";
        a = 20;
        b = 30;
        c = 20;
        d = 30;
        A = 30;
        B = 40;
        C = 30;
        D = 40;
    }
    bool check() override {
        return Quadrangle::check()
            && a == c && b == d
            && A == C && B == D;
    }
};

class Rectangle: public Parallelogram {
    public:
    Rectangle() {
        name = "Rectangle";
        a = 10;
        b = 20;
        c = 10;
        d = 20;
        A = 90;
        B = 90;
        C = 90;
        D = 90;
    }
    bool check() override {
        return Quadrangle::check()
            && a == c && b == d
            && A == 90 && B == 90 && C == 90 && D == 90;
    }
};

class Rhombus: public Parallelogram {
public:
    Rhombus() {
        name = "Rhombus";
        a = 30;
        c = 30;
    }
    bool check() override {
        return Parallelogram::check()
            && a == b && b == c && c == d;
    }
};

class Square: public Rectangle {
public:
    Square() {
        name = "Square";
        a = 20;
        c = 20;
    }
    bool check() override {
        return Quadrangle::check()
            && a == b && b == c && c == d
            && A == 90 && B == 90 && C == 90 && D == 90;
    }
};

int main() {
    Figure figure;
    Triangle triangle;
    Quadrangle quadrangle;
    Right_triangle right_triangle;
    Isosceles_triangle isosceles_triangle;
    Equilateral_triangle equilateral_triangle;
    Rectangle rectangle;
    Square square;
    Parallelogram parallelogram;
    Rhombus rhombus;

    figure.print_info();
    std::cout << std::endl;
    triangle.print_info();
    std::cout << std::endl;
    quadrangle.print_info();
    std::cout << std::endl;
    right_triangle.print_info();
    std::cout << std::endl;
    isosceles_triangle.print_info();
    std::cout << std::endl;
    equilateral_triangle.print_info();
    std::cout << std::endl;
    rectangle.print_info();
    std::cout << std::endl;
    square.print_info();
    std::cout << std::endl;
    parallelogram.print_info();
    std::cout << std::endl;
    rhombus.print_info();
    std::cout << std::endl;

    return EXIT_SUCCESS;
}