#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

// Задача 1: Файловая система
// Создай структуру файловой системы, где каждый файл или папка реализует общий интерфейс.
// Папка может содержать другие файлы и папки.
// Реализуй метод, который рекурсивно отображает содержимое с отступами.

//class File
//{
//public:
//    string name;
//    File(string n)
//    {
//        name = n;
//    }
//    void setShow(int indent)
//    {
//        for (int i = 0; i < indent; i++)
//        {
//            cout << "Файл " << name << endl;
//        }
//    }
//};
//
//class Folder
//{
//public:
//    string name;
//    vector<Folder*> folder; // вложить папку
//    vector<File*> files; // файлы внутри
//
//    Folder(string n)
//    {
//        name = n;
//    }
//
//    void addFolder(Folder* f)
//    {
//        folder.push_back(f);
//    }
//
//    void addFile(File* f)
//    {
//        files.push_back(f);
//    }
//
//    void setShow(int indent)
//    {
//        for (int i = 0; i < indent; i++)
//        {
//            cout << "Папка " << name << endl;
//
//            for (auto f : files) //файлы
//            {
//                f->setShow(indent + 4);
//            }
//
//            for (auto f : folder)
//            {
//                f->setShow(indent + 4);
//            }
//
//        }
//    }
//};
//
//int main()
//{
//    setlocale(0, "");
//    Folder* root = new Folder("root");
//    Folder* folder1 = new Folder("folder1");
//    Folder* folder2 = new Folder("folder2");
//
//    File* file = new File("file1.txt");
//    File* file1 = new File("file2.txt");
//    File* file2 = new File("file3.txt");
//
//    root->addFolder(folder1);
//    root->addFile(file);
//
//    folder1->addFile(file1);
//    folder1->addFolder(folder2);
//
//    folder2->addFile(file2);
//
//    root->setShow(0);
// 
//    delete file;
//    delete file1;
//	delete file2;
//
//	delete folder2;
//    delete folder1;
//    delete root;
//     
//    return 0;
//}

//----------------------------------------------------------------------------------------------------------------

// Задача 2: Редактор фигур
// Создай интерфейс для фигур с методами отрисовки и вычисления площади.
// Реализуй несколько классов фигур(круг, прямоугольник, треугольник).
// Выведи каждую фигуру и рассчитай общую площадь.

//class Shape
//{
//public:
//	virtual void draw() = 0;
//	virtual double area() = 0;
//	virtual ~Shape() {}
//};
//
//class Circle : public Shape // круг
//{
//public:
//	double radius;
//	Circle(double r) : radius(r) {}
//
//	void draw() override
//	{
//		cout << "Круг с радиусом " << radius << endl;
//	}
//
//	double area() override
//	{
//		return 3.14 * radius * radius;
//	}
//};
//
//class Rectangle : public Shape // прямоугольник
//{
//public:
//	double width, height;
//	Rectangle(double w, double h) : width(w), height(h) {}
//
//	void draw() override
//	{
//		cout << "Прямоугольник " << width << " x " << height << endl;
//	}
//
//	double area() override
//	{
//		return width * height;
//	}
//};
//
//class Triangle : public Shape
//{
//public:
//	double base, height;
//	Triangle(double b, double h) : base(b), height(h) {}
//
//	void draw() override
//	{
//		cout << "Треугольник с основанием " << base << " и высотой " << height << endl;
//	}
//
//	double area() override
//	{
//		return (base * height) / 2;
//	}
//};
//
//int main()
//{
//  setlocale(0, ""); 
//  
//	vector<Shape*> shapes;
//
//	shapes.push_back(new Circle(5));
//	shapes.push_back(new Rectangle(4, 5));
//	shapes.push_back(new Triangle(3, 5));
//
//	double totalArea = 0;
//
//	for (auto shape : shapes)
//	{
//		shape->draw();
//		double a = shape->area();
//		cout << "Площадь " << a << endl;
//		totalArea += a;
//		cout << endl;
//	}
//
//	cout << "Общая площадь всех фигул " << totalArea << endl;
//
//
//	for (auto shape : shapes)
//	{
//		delete shape;
//	}
//
//	return 0;
//}

//-------------------------------------------------------------------------------------------------------------------

// Задача 3: Плагины для текстового редактора

// Создай систему плагинов для текстового редактора, где каждый плагин реализует интерфейс обработки текста.
// Например, один плагин переводит в верхний регистр, другой — убирает пробелы.
// Пользователь может выбрать, какие плагины применять.

//class TextPlugin
//{
//public:
//	virtual void process(string& text) = 0;
//	virtual ~TextPlugin() {}
//};
//
//class UpperCasePlugin : public TextPlugin
//{
//public:
//	void process(string& text) override
//	{
//		for (char& c : text)
//		{
//			c = toupper(c);
//		}
//	}
//};
//
//class RemoveSpacesPlugin : public TextPlugin
//{
//public:
//	void process(string& text) override
//	{
//		string result;
//		for (char c : text)
//		{
//			if (c != ' ')
//			{
//				result += c;
//			}
//		}
//		text = result;
//	}
//};
//
//int main()
//{
//	setlocale(0, "");
//	string text = "какой то текст ";
//
//	vector<TextPlugin*> plugins;
//
//	cout << "Выбр плагинов " << endl;
//	cout << "1. верхний регистр " << endl;
//	cout << "2. убрать пробелы " << endl;
//	cout << "указать номера выбранных плагинов " << endl;
//
//	vector<int> choices;
//	int choice;
//	while (cin >> choice) {
//		choices.push_back(choice);
//		if (cin.peek() == '\n') break; 
//	}
//
//	for (int c : choices) {
//		if (c == 1) {
//			plugins.push_back(new UpperCasePlugin());
//		}
//		else if (c == 2) {
//			plugins.push_back(new RemoveSpacesPlugin());
//		}
//	}
//
//	for (auto plugin : plugins) {
//		plugin->process(text);
//	}
//
//	cout << "Обработанный текст - " << text << endl;
//
//	for (auto plugin : plugins) {
//		delete plugin;
//	}
//
//	return 0;
//}

//---------------------------------------------------------------------------------------------------------------------

// Задача 4: Логгирование в приложении
// Создай интерфейс логгера с реализациями : в консоль, в файл, пустой логгер.
// Приложение использует логгер через интерфейс.
// В зависимости от настроек, логирование может быть включено, выключено или записываться в файл.


//class Loggeer
//{
//public:
//	virtual void log(const string& message) = 0;
//};
//
//class ConsoleLogger : public Loggeer
//{
//public:
//	void log(const string& message) override
//	{
//		cout << "Консоль " << message << endl;
//	}
//};
//
//class FileLogger : public Loggeer
//{
//private:
//	ofstream file;
//public:
//	FileLogger(const string& filename)
//	{
//		file.open(filename);
//	}
//	void log(const string& message) override
//	{
//		if (file.is_open())
//		{
//			file << "Файл " << message << endl;
//		}
//	}
//};
//
//class NullLoggeer : public Loggeer
//{
//public:
//	void log(const string& message) override {}
//};
//
//int main()
//{
//  setlocale(0, "");
//	int mode;
//	cout << "логгирование ";
//	cout << "1 в консоль " << endl << "2 в файл " << endl << "3 без логгирования";
//	cin >> mode;
//
//	Loggeer* logger = nullptr;
//
//	if (mode == 1)
//	{
//		logger = new ConsoleLogger();
//	}
//	else if (mode == 2)
//	{
//		logger = new FileLogger("log.txt");
//	}
//	else
//	{
//		logger = new NullLoggeer();
//	}
//
//	logger->log("запуск");
//	logger->log("обработка");
//	logger->log("завершение");
//
//	delete logger;
//
//	return 0;
//}

//---------------------------------------------------------------------------------------------------------------

// Задача 5: Система бонусов
// Создай интерфейс расчёта бонусов.
// Для разных типов клиентов реализуй разные способы начисления(фиксированный бонус, процент от суммы, без бонуса).
// Покупатель получает бонус в зависимости от своего статуса.

class bCalculator
{
public:
	virtual double calculateB(double Amout) const = 0;
};

class BonusCalculator {
public:
    virtual double calculateBonus(double purchaseAmount) const = 0;
};

class FixedBonus : public BonusCalculator {
public:
    double calculateBonus(double purchaseAmount) const override {
        return 50.0; 
    }
};

class PercentBonus : public BonusCalculator {
private:
    double percent;
public:
    PercentBonus(double p) : percent(p) {}
    double calculateBonus(double purchaseAmount) const override {
        return purchaseAmount * percent / 100.0;
    }
};

class NoBonus : public BonusCalculator {
public:
    double calculateBonus(double /*purchaseAmount*/) const override {
        return 0.0;
    }
};

int main() {
    setlocale(0, "");

    string customerType;
    cout << "тип клиента (фикс, процент, без) ";
    cin >> customerType;

    BonusCalculator* bonusCalc = nullptr;

    if (customerType == "фикс") {
        bonusCalc = new FixedBonus();
    }
    else if (customerType == "процент") {
        double percent;
        cout << "процент бонуса ";
        cin >> percent;
        bonusCalc = new PercentBonus(percent);
    }
    else {
        bonusCalc = new NoBonus();
    }

    double purchaseAmount;
    cout << "сумму покупки ";
    cin >> purchaseAmount;

    double bonus = bonusCalc->calculateBonus(purchaseAmount);
    cout << "бонус: " << bonus << endl;

    delete bonusCalc; 

    return 0;
}

