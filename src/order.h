#pragma once
#include <string>
#include <vector>
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cctype>


struct Order {
    std::string accountId;
    int orderId;
    std::string symbol;
    std::string side;
    int quantity;
    std::string orderType;
    double price;
    int durationMinutes;
};

struct Trade {
    int buyOrderId;
    int sellOrderId;
    std::string symbol;
    double price;
    int quantity;
};

inline std::string toUpper(const std::string& s) {
    std::string r = s;
    for (auto& c : r) c = std::toupper((unsigned char)c);
    return r;
}


struct Orderbook {
    std::vector<Order> bids; //BUY Orders
    std::vector<Order> asks; //SELL Orders
    std::vector<Trade> trades; //Trades placed

    void addOrder(const Order& order) {
        if (order.side == "BUY") {
            bids.push_back(order);
        } else if (order.side == "SELL") {
            asks.push_back(order);
        }
    }

    void printOrderbook() const {
        std::cout << "\n=== ASKS (SELL) ===\n";
        for (const auto& o : asks) {
            std::cout << " [" << o.orderId << "] " << o.symbol
             << " | << Qty: " << o.quantity
             << " | Price: " << std::fixed << std::setprecision(2) << o.price << "\n";
        }
        std::cout << "\n=== BIDS (BUY) ===\n";
        for (const auto& o : bids) {
            std::cout << " [" << o.orderId << "] " << o.symbol
             << " | << Qty: " << o.quantity
             << " | Price: " << std::fixed << std::setprecision(2) << o.price << "\n";

        }

    }
}; 