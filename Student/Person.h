#pragma once

#include<string>
class Person
{
protected:
	std::string name;
	int outwork_score;

public:
	Person(const std::string& name, int outwork_score);
	virtual ~Person();

	virtual bool isInSchool() = 0;

	std::string getName() const;
	int getOutworkScore() const;
	void calOutworkScore(int delta);
};

