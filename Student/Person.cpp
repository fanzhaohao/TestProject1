#include "Person.h"

Person::Person(const std::string& name, int outwork_score)
	: name(name), outwork_score(outwork_score) {

};

std::string Person::getName() const {
	return name;
}

int Person::getOutworkScore() const {
	return outwork_score;
}

void Person::calOutworkScore(int delta) {
	outwork_score += delta;
}



