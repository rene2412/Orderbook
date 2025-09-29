#pragma once
#include <queue>
#include <vector>
#include <string>

enum class Stock { BUY, SELL };

struct Order {
  int Id;
  Stock type;
  float price;
  int quantity;
  std::string timestamp;
  Order() = default;
  Order(int new_Id = 0, Stock new_type = Stock::BUY, float new_price = 0.0f, int new_quantity = 0, std::string new_timestamp = "") : 
	Id(new_Id), type(new_type), price(new_price), quantity(new_quantity), timestamp(new_timestamp) {}
  
  int GetId() const { return Id; }
  Stock GetType() const { return type; }
  float GetPrice() const { return price; } 
  int GetQuantity() const { return quantity; }  
  std::string GetTimeStamp() const { return timestamp; }
};

class Orderbook {
    private:
	std::priority_queue<int> bids;
	std::priority_queue<int, std::vector<int>, std::greater<int>> asks;
	std::vector<std::string> history;
    public:
	void addOrder(const Order &order);
	void matchOrders();
	void printBook();
	void printTrades();

	std::priority_queue<int> GetBids();
	std::priority_queue<int, std::vector<int>, std::greater<int>> GetAsks();
	std::vector<std::string> GetHistory();
};
