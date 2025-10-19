#include <iostream>
#include <string>
using namespace std;

class Motherboard {
private:
    string model;
    string chipset;
public:
    Motherboard(string m, string c) : model(m), chipset(c)
    {
        cout << "Motherboard created: " << model << endl;
    }

    ~Motherboard()
    {
        cout << "Motherboard deleted" << endl;
    }

    void DisplayInfo()
    {
        cout << "  Motherboard: " << model << " - " << chipset << endl;
    }
};

class Processor {
private:
    string model;
    int cores;
    double frequency;
public:
    Processor(string m, int c, double f) : model(m), cores(c), frequency(f)
    {
        cout << "Processor created: " << model << endl;
    }

    ~Processor()
    {
        cout << "Processor deleted" << endl;
    }

    void DisplayInfo()
    {
        cout << "  Processor: " << model << " - " << cores << " cores, "
            << frequency << " GHz" << endl;
    }
};

class RAM {
private:
    string type;
    int size;
public:
    RAM(string t, int s) : type(t), size(s)
    {
        cout << "RAM created: " << size << "GB" << endl;
    }

    ~RAM()
    {
        cout << "RAM deleted" << endl;
    }

    void DisplayInfo()
    {
        cout << "  RAM: " << size << "GB " << type << endl;
    }
};

class GPU {
private:
    string model;
    int vram;
public:
    GPU(string m, int v) : model(m), vram(v)
    {
        cout << "GPU created: " << model << endl;
    }

    ~GPU()
    {
        cout << "GPU deleted" << endl;
    }

    void DisplayInfo()
    {
        cout << "  GPU: " << model << " - " << vram << "GB" << endl;
    }
};

class GraphicTablet {
private:
    string model;
    int pressureLevels;
public:
    GraphicTablet(string m, int p) : model(m), pressureLevels(p)
    {
        cout << "Tablet created: " << model << endl;
    }

    ~GraphicTablet()
    {
        cout << "Tablet deleted: " << model << endl;
    }

    void DisplayInfo()
    {
        cout << "  Tablet: " << model << endl;
    }

    string GetModel()
    {
        return model;
    }
};

class Keyboard {
private:
    string model;
    string type;
public:
    Keyboard(string m, string t) : model(m), type(t)
    {
        cout << "Keyboard created: " << model << endl;
    }

    ~Keyboard()
    {
        cout << "Keyboard deleted: " << model << endl;
    }

    void DisplayInfo()
    {
        cout << "  Keyboard: " << model << " - " << type << endl;
    }

    string GetModel()
    {
        return model;
    }
};

class Printer {
private:
    string model;
    string type;
public:
    Printer(string m, string t) : model(m), type(t)
    {
        cout << "Printer created: " << model << endl;
    }

    ~Printer()
    {
        cout << "Printer deleted: " << model << endl;
    }

    void DisplayInfo()
    {
        cout << "  Printer: " << model << " - " << type << endl;
    }

    string GetModel()
    {
        return model;
    }
};

class Laptop {
private:
    Motherboard* motherboard;
    Processor* processor;
    RAM* ram;
    GPU* gpu;

    GraphicTablet* tablet;
    Keyboard* keyboard;
    Printer* printer;

    string model;

public:
    Laptop(string m) : model(m), tablet(nullptr), keyboard(nullptr), printer(nullptr)
    {
        cout << "\nCreating laptop: " << model << endl;

        motherboard = new Motherboard("ASUS ROG", "Intel Z790");
        processor = new Processor("Intel i9", 24, 5.8);
        ram = new RAM("DDR5", 32);
        gpu = new GPU("RTX 4090", 24);

        cout << "Laptop ready!\n" << endl;
    }

    ~Laptop()
    {
        cout << "\nDeleting laptop: " << model << endl;

        delete gpu;
        delete ram;
        delete processor;
        delete motherboard;

        cout << "Laptop deleted\n" << endl;
    }

    void ConnectTablet(GraphicTablet* t)
    {
        if (tablet != nullptr) {
            cout << "Disconnecting old tablet" << endl;
        }
        tablet = t;
        if (tablet != nullptr) {
            cout << "Tablet connected: " << tablet->GetModel() << endl;
        }
    }

    void ConnectKeyboard(Keyboard* k)
    {
        if (keyboard != nullptr) {
            cout << "Disconnecting old keyboard" << endl;
        }
        keyboard = k;
        if (keyboard != nullptr) {
            cout << "Keyboard connected: " << keyboard->GetModel() << endl;
        }
    }

    void ConnectPrinter(Printer* p)
    {
        if (printer != nullptr) {
            cout << "Disconnecting old printer" << endl;
        }
        printer = p;
        if (printer != nullptr) {
            cout << "Printer connected: " << printer->GetModel() << endl;
        }
    }

    void DisconnectTablet()
    {
        if (tablet != nullptr) {
            cout << "Tablet disconnected" << endl;
            tablet = nullptr;
        }
        else {
            cout << "No tablet connected" << endl;
        }
    }

    void DisconnectKeyboard()
    {
        if (keyboard != nullptr) {
            cout << "Keyboard disconnected" << endl;
            keyboard = nullptr;
        }
        else {
            cout << "No keyboard connected" << endl;
        }
    }

    void DisconnectPrinter()
    {
        if (printer != nullptr) {
            cout << "Printer disconnected" << endl;
            printer = nullptr;
        }
        else {
            cout << "No printer connected" << endl;
        }
    }

    void ShowInfo()
    {
        cout << "\n--- Laptop: " << model << " ---" << endl;

        cout << "Internal parts:" << endl;
        motherboard->DisplayInfo();
        processor->DisplayInfo();
        ram->DisplayInfo();
        gpu->DisplayInfo();

        cout << "Connected devices:" << endl;
        if (tablet != nullptr) {
            tablet->DisplayInfo();
        }
        else {
            cout << "  Tablet: none" << endl;
        }

        if (keyboard != nullptr) {
            keyboard->DisplayInfo();
        }
        else {
            cout << "  Keyboard: none" << endl;
        }

        if (printer != nullptr) {
            printer->DisplayInfo();
        }
        else {
            cout << "  Printer: none" << endl;
        }
        cout << endl;
    }
};

int main()
{
    cout << "=== Laptop Demo ===" << endl;

    Laptop* myLaptop = new Laptop("Dell XPS");

    myLaptop->ShowInfo();

    cout << "Creating devices..." << endl;
    GraphicTablet* tablet1 = new GraphicTablet("Wacom Pro", 8192);
    Keyboard* keyboard1 = new Keyboard("Logitech", "Mechanical");
    Printer* printer1 = new Printer("HP LaserJet", "Laser");

    cout << "\nConnecting devices..." << endl;
    myLaptop->ConnectTablet(tablet1);
    myLaptop->ConnectKeyboard(keyboard1);
    myLaptop->ConnectPrinter(printer1);

    myLaptop->ShowInfo();

    cout << "Disconnecting keyboard..." << endl;
    myLaptop->DisconnectKeyboard();

    myLaptop->ShowInfo();

    cout << "Creating new devices..." << endl;
    GraphicTablet* tablet2 = new GraphicTablet("XP-Pen", 16384);
    Keyboard* keyboard2 = new Keyboard("Razer", "RGB");
    Printer* printer2 = new Printer("Canon", "Inkjet");

    cout << "\nChanging devices..." << endl;
    myLaptop->ConnectTablet(tablet2);
    myLaptop->ConnectKeyboard(keyboard2);
    myLaptop->ConnectPrinter(printer2);

    myLaptop->ShowInfo();

    cout << "Disconnecting all..." << endl;
    myLaptop->DisconnectTablet();
    myLaptop->DisconnectKeyboard();
    myLaptop->DisconnectPrinter();

    myLaptop->ShowInfo();

    delete myLaptop;

    cout << "Deleting devices..." << endl;
    delete tablet1;
    delete keyboard1;
    delete printer1;
    delete tablet2;
    delete keyboard2;
    delete printer2;

    cout << "\nDone!" << endl;

    return 0;
}