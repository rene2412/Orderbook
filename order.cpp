#pragma once
#include "order.h"

void Orderbook::addOrder(const Order &order) {
	if (order.type == Stock::BUY) {
		bids.push(order.price);
	}
	else if (order.type == Stock::SELL) {
		asks.push(order.price);	
	}
	history.push_back("Added Ordered Id: " + std::to_string(order.Id));
}

void Orderbook::printBook() {
	cout << "============ Order Book =============" << endl;
	cout << "BIDS: " << endl;
	for (int i = 0; i < bids.size(); i++) {
	}	
}
