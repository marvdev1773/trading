#include <iostream>
#include <iomanip>
#include <vector>
#include "order.h"


int main () {
    Order order1;
    order1.accountId = "OTIPMUS";
    order1.orderId = 1;
    order1.symbol = "TSLA";
    order1.side = "SELL";
    order1.quantity = 25;
    order1.orderType = "Limit";
    order1.price = 121.56;
    order1.durationMinutes = 2;

    Order order2;
    order2.accountId = "PRIME";
    order2.orderId = 2;
    order2.symbol = "TSLA";
    order2.side = "BUY";
    order2.quantity = 10;
    order2.orderType = "Limit";
    order2.price = 120.00;
    order2.durationMinutes = 2;

    Order order3;
    order3.accountId = "BEE";
    order3.orderId = 3;
    order3.symbol = "MSFT";
    order3.side = "SELL";
    order3.quantity = 100;
    order3.orderType = "MARKET";
    order3.price = 400;
    order3.durationMinutes = 5;
    
    Order order4;
    order4.accountId = "YELLOW";
    order4.orderId = 4;
    order4.symbol = "MSFT";
    order4.side = "BUY";
    order4.quantity = 350;
    order4.orderType = "LIMIT";
    order4.price = 401;
    order4.durationMinutes = 8;

    Orderbook book;
    book.addOrder(order1);
    book.addOrder(order2);
    book.addOrder(order3);
    book.addOrder(order4);
    book.printOrderbook();


    return 0;
}