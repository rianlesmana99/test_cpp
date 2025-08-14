#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

vector<string> list_product_name;
vector<int> list_quantity;
vector<int> list_price;

class Product {
    public:
        string product_name;
        int product_price;
        int product_quantity;
        Product(string product_name, int product_price, int product_quantity) {
            this->product_name = product_name;
            this->product_price = product_price;
            this->product_quantity = product_quantity;
        };
};

class Food: public Product {
    public:
        using Product::Product;
        string category = "Food";
        Food(string product_name , int product_price, int product_quantity): Product(product_name, product_price, product_quantity) {}
};

vector<Food> list_food;

void add_product() {
    string product_name;
    int quantity, price, category;

    // ==== Mahir belum selesai
    // cout << "Please select the categiry of product:\n1. Food\n2. Book\n Select one: ";
    // cin >> category;
    // cin.ignore();

    cout << "Please enter the product name: ";
    getline(cin, product_name);
    
    cout << "Please enter the price of product: ";
    cin >> price;
    cin.ignore();

    cout << "Please enter the quantity of product: ";
    cin >> quantity;
    cin.ignore();

    // === Mahir Belum Selesai
    // if (category == 1) {
    //     list_food.push_back(Food(product_name, price, quantity));
    // }

    // === Menengah Sudha Selesai
    list_product_name.push_back(product_name);
    list_price.push_back(price);
    list_quantity.push_back(quantity);

    cout << "Success to add a new product!" << endl;
}

void view_product() {
    // Belum selesai ----
    // cout << "Food Product List!" << endl;
    // if (list_food.size() != 0) {
    //     for (int i = 0; i < list_food.size(); i++) {
    //         cout << i+1 << ". " << list_food[i].
    //     }
    // }

    // ====== Sudah Selesai tahap menengah
    if (list_product_name.size() != 0) {
        for (int i=0; i < list_product_name.size(); i++) {
            cout << i+1 << " ." << list_product_name[i] << " (Quantity: " << list_quantity[i] << ")" << "$" << list_price[i] << endl;
        }
    } else {
        cout << "Product not yet added!" << endl;
    }

}

void restore_data() {
    string prd, prc, qty;
    int new_prc, new_qty;

    ifstream product("list_product.txt");
    list_product_name.clear();
    while (getline(product, prd))
    {
        list_product_name.push_back(prd);
    }
    
    product.close();

    ifstream price("list_price.txt");
    list_price.clear();
    while (getline(price, prc))
    {
        new_prc = stoi(prc);

        list_price.push_back(new_prc);
    }

    price.close();
    ifstream quantity("list_quantity.txt");
    list_quantity.clear();
    while (getline(quantity, qty))
    {
        new_qty = stoi(qty);

        list_quantity.push_back(new_qty);
    }

    quantity.close();

    cout << "Success to resotre data!" << endl;
}

void delete_product() {
    int deleted;

    view_product();
    cout << "Please select the product do you want to delete: ";
    cin >> deleted;
    cin.ignore();

    list_product_name.erase(list_product_name.begin() + (deleted-1));
    list_price.erase(list_price.begin() + (deleted-1));
    list_quantity.erase(list_quantity.begin() + (deleted-1));

    cout << "Success to delete a product!" << endl;
}

void save_data() {
    
    if (list_product_name.size() != 0) {
        ofstream product("list_product.txt");
        for (int i = 0; i < list_product_name.size(); i++) {
            product << list_product_name[i] << endl;
        }
        product.close();

        ofstream price("list_price.txt");
        for (int j = 0; j < list_price.size(); j++) {
            price << list_price[j] << endl;
        }
        price.close();

        ofstream quanity("list_quantity.txt");
        for (int k = 0; k < list_quantity.size(); k++) {
            quanity << list_quantity[k] << endl;
        }

        quanity.close();

        cout << "Success to backup data!" << endl;
    } else {
        cout << "Not yet data!" << endl;
    }

}

int main() {
    int menu;

    while (true) {
        system("clear");
        cout << "Cashier System\n1. View Product\n2. Add Product\n3. Delete Product\n4. Backup Data\n5. Restore Data\n6. Exit\nSelect menu: ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            view_product();
        } else if (menu == 2) {
            add_product();
        } else if (menu == 3) {
            delete_product();
        } else if (menu == 4) {
            save_data();
        } else if (menu == 5) {
            restore_data();
        } else if (menu == 6) {
            break;
        } else {
            cout << "Please select the valid option!" << endl;
        }

        cout << "Please enter to continue ...";
        cin.get();
    }

    return 0;
}