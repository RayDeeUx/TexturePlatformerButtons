#pragma once

#include "Utils.hpp"

// Manager.hpp structure by acaruso
// reused with explicit permission and strong encouragement

using namespace geode::prelude;

class Manager {

protected:
	static Manager* instance;
public:

	bool enabled = false;
	bool calledAlready = false;
	bool hasNodeIDs = false;

	bool textureP1JumpWhenPressed = false;
	bool textureP2JumpWhenPressed = false;
	bool textureP1LeftWhenPressed = false;
	bool textureP2LeftWhenPressed = false;
	bool textureP1RightWhenPressed = false;
	bool textureP2RightWhenPressed = false;

	bool disableTintingP1Jump = false;
	bool disableTintingP2Jump = false;
	bool disableTintingP1Left = false;
	bool disableTintingP2Left = false;
	bool disableTintingP1Right = false;
	bool disableTintingP2Right = false;

	bool logging = false;

	std::string jumpMainTextureP1;
	std::string jumpMainTextureP2;
	std::string leftMainTextureP1;
	std::string leftMainTextureP2;
	std::string rightMainTextureP1;
	std::string rightMainTextureP2;

	std::string jumpPressedTextureP1;
	std::string jumpPressedTextureP2;
	std::string leftPressedTextureP1;
	std::string leftPressedTextureP2;
	std::string rightPressedTextureP1;
	std::string rightPressedTextureP2;

	bool textureP1JumpWhenPressedTwoPlayer = false;
	bool textureP2JumpWhenPressedTwoPlayer = false;
	bool textureP1LeftWhenPressedTwoPlayer = false;
	bool textureP2LeftWhenPressedTwoPlayer = false;
	bool textureP1RightWhenPressedTwoPlayer = false;
	bool textureP2RightWhenPressedTwoPlayer = false;

	bool disableTintingP1JumpTwoPlayer = false;
	bool disableTintingP2JumpTwoPlayer = false;
	bool disableTintingP1LeftTwoPlayer = false;
	bool disableTintingP2LeftTwoPlayer = false;
	bool disableTintingP1RightTwoPlayer = false;
	bool disableTintingP2RightTwoPlayer = false;

	std::string jumpMainTextureP1TwoPlayer;
	std::string jumpMainTextureP2TwoPlayer;
	std::string leftMainTextureP1TwoPlayer;
	std::string leftMainTextureP2TwoPlayer;
	std::string rightMainTextureP1TwoPlayer;
	std::string rightMainTextureP2TwoPlayer;

	std::string jumpPressedTextureP1TwoPlayer;
	std::string jumpPressedTextureP2TwoPlayer;
	std::string leftPressedTextureP1TwoPlayer;
	std::string leftPressedTextureP2TwoPlayer;
	std::string rightPressedTextureP1TwoPlayer;
	std::string rightPressedTextureP2TwoPlayer;

	static Manager* getSharedInstance() {
		if (!instance) instance = new Manager();
		return instance;
	}

	static void loadStuff() {
		if (!instance) instance = new Manager();
		instance->enabled = Utils::getBool("enabled");

		instance->textureP1JumpWhenPressed = Utils::getBool("textureP1JumpWhenPressed");
		instance->textureP2JumpWhenPressed = Utils::getBool("textureP2JumpWhenPressed");
		instance->textureP1LeftWhenPressed = Utils::getBool("textureP1LeftWhenPressed");
		instance->textureP2LeftWhenPressed = Utils::getBool("textureP2LeftWhenPressed");
		instance->textureP1RightWhenPressed = Utils::getBool("textureP1RightWhenPressed");
		instance->textureP2RightWhenPressed = Utils::getBool("textureP2RightWhenPressed");

		instance->disableTintingP1Jump = Utils::getBool("disableTintingP1Jump");
		instance->disableTintingP2Jump = Utils::getBool("disableTintingP2Jump");
		instance->disableTintingP1Left = Utils::getBool("disableTintingP1Left");
		instance->disableTintingP2Left = Utils::getBool("disableTintingP2Left");
		instance->disableTintingP1Right = Utils::getBool("disableTintingP1Right");
		instance->disableTintingP2Right = Utils::getBool("disableTintingP2Right");

		instance->logging = Utils::getBool("logging");
		Mod::get()->setLoggingEnabled(instance->logging);

		instance->jumpMainTextureP1 = "";
		instance->jumpMainTextureP2 = "";
		instance->leftMainTextureP1 = "";
		instance->leftMainTextureP2 = "";
		instance->rightMainTextureP1 = "";
		instance->rightMainTextureP2 = "";

		auto jumpMainTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("jumpMainTextureP1");
		if ((jumpMainTextureP1Temp.extension().value_or("") == "png") && jumpMainTextureP1Temp.exists()) instance->jumpMainTextureP1 = jumpMainTextureP1Temp.string();
		auto jumpMainTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("jumpMainTextureP2");		
		if ((jumpMainTextureP2Temp.extension().value_or("") == "png") && jumpMainTextureP2Temp.exists()) instance->jumpMainTextureP2 = jumpMainTextureP2Temp.string();
		auto leftMainTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("leftMainTextureP1");
		if ((leftMainTextureP1Temp.extension().value_or("") == "png") && leftMainTextureP1Temp.exists()) instance->leftMainTextureP1 = leftMainTextureP1Temp.string();
		auto leftMainTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("leftMainTextureP2");
		if ((leftMainTextureP2Temp.extension().value_or("") == "png") && leftMainTextureP2Temp.exists()) instance->leftMainTextureP2 = leftMainTextureP2Temp.string();
		auto rightMainTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("rightMainTextureP1");
		if ((rightMainTextureP1Temp.extension().value_or("") == "png") && rightMainTextureP1Temp.exists()) instance->rightMainTextureP1 = rightMainTextureP1Temp.string();
		auto rightMainTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("rightMainTextureP2");
		if ((rightMainTextureP2Temp.extension().value_or("") == "png") && rightMainTextureP2Temp.exists()) instance->rightMainTextureP2 = rightMainTextureP2Temp.string();

		instance->jumpPressedTextureP1 = "";
		instance->jumpPressedTextureP2 = "";
		instance->leftPressedTextureP1 = "";
		instance->leftPressedTextureP2 = "";
		instance->rightPressedTextureP1 = "";
		instance->rightPressedTextureP2 = "";

		auto jumpPressedTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("jumpPressedTextureP1");
		if ((jumpPressedTextureP1Temp.extension().value_or("") == "png") && jumpPressedTextureP1Temp.exists()) instance->jumpPressedTextureP1 = jumpPressedTextureP1Temp.string();
		auto jumpPressedTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("jumpPressedTextureP2");
		if ((jumpPressedTextureP2Temp.extension().value_or("") == "png") && jumpPressedTextureP2Temp.exists()) instance->jumpPressedTextureP2 = jumpPressedTextureP2Temp.string();
		auto leftPressedTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("leftPressedTextureP1");
		if ((leftPressedTextureP1Temp.extension().value_or("") == "png") && leftPressedTextureP1Temp.exists()) instance->leftPressedTextureP1 = leftPressedTextureP1Temp.string();
		auto leftPressedTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("leftPressedTextureP2");
		if ((leftPressedTextureP2Temp.extension().value_or("") == "png") && leftPressedTextureP2Temp.exists()) instance->leftPressedTextureP2 = leftPressedTextureP2Temp.string();
		auto rightPressedTextureP1Temp = Mod::get()->getSettingValue<asp::fs::Path>("rightPressedTextureP1");
		if ((rightPressedTextureP1Temp.extension().value_or("") == "png") && rightPressedTextureP1Temp.exists()) instance->rightPressedTextureP1 = rightPressedTextureP1Temp.string();
		auto rightPressedTextureP2Temp = Mod::get()->getSettingValue<asp::fs::Path>("rightPressedTextureP2");
		if ((rightPressedTextureP2Temp.extension().value_or("") == "png") && rightPressedTextureP2Temp.exists()) instance->rightPressedTextureP2 = rightPressedTextureP2Temp.string();

		instance->textureP1JumpWhenPressedTwoPlayer = Utils::getBool("textureP1JumpWhenPressedTwoPlayer");
		instance->textureP2JumpWhenPressedTwoPlayer = Utils::getBool("textureP2JumpWhenPressedTwoPlayer");
		instance->textureP1LeftWhenPressedTwoPlayer = Utils::getBool("textureP1LeftWhenPressedTwoPlayer");
		instance->textureP2LeftWhenPressedTwoPlayer = Utils::getBool("textureP2LeftWhenPressedTwoPlayer");
		instance->textureP1RightWhenPressedTwoPlayer = Utils::getBool("textureP1RightWhenPressedTwoPlayer");
		instance->textureP2RightWhenPressedTwoPlayer = Utils::getBool("textureP2RightWhenPressedTwoPlayer");

		instance->disableTintingP1JumpTwoPlayer = Utils::getBool("disableTintingP1JumpTwoPlayer");
		instance->disableTintingP2JumpTwoPlayer = Utils::getBool("disableTintingP2JumpTwoPlayer");
		instance->disableTintingP1LeftTwoPlayer = Utils::getBool("disableTintingP1LeftTwoPlayer");
		instance->disableTintingP2LeftTwoPlayer = Utils::getBool("disableTintingP2LeftTwoPlayer");
		instance->disableTintingP1RightTwoPlayer = Utils::getBool("disableTintingP1RightTwoPlayer");
		instance->disableTintingP2RightTwoPlayer = Utils::getBool("disableTintingP2RightTwoPlayer");

		instance->jumpMainTextureP1TwoPlayer = "";
		instance->jumpMainTextureP2TwoPlayer = "";
		instance->leftMainTextureP1TwoPlayer = "";
		instance->leftMainTextureP2TwoPlayer = "";
		instance->rightMainTextureP1TwoPlayer = "";
		instance->rightMainTextureP2TwoPlayer = "";

		auto jumpMainTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("jumpMainTextureP1TwoPlayer");
		if ((jumpMainTextureP1TwoPlayerTemp.extension().value_or("") == "png") && jumpMainTextureP1TwoPlayerTemp.exists()) instance->jumpMainTextureP1TwoPlayer = jumpMainTextureP1TwoPlayerTemp.string();
		auto jumpMainTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("jumpMainTextureP2TwoPlayer");
		if ((jumpMainTextureP2TwoPlayerTemp.extension().value_or("") == "png") && jumpMainTextureP2TwoPlayerTemp.exists()) instance->jumpMainTextureP2TwoPlayer = jumpMainTextureP2TwoPlayerTemp.string();
		auto leftMainTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("leftMainTextureP1TwoPlayer");
		if ((leftMainTextureP1TwoPlayerTemp.extension().value_or("") == "png") && leftMainTextureP1TwoPlayerTemp.exists()) instance->leftMainTextureP1TwoPlayer = leftMainTextureP1TwoPlayerTemp.string();
		auto leftMainTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("leftMainTextureP2TwoPlayer");
		if ((leftMainTextureP2TwoPlayerTemp.extension().value_or("") == "png") && leftMainTextureP2TwoPlayerTemp.exists()) instance->leftMainTextureP2TwoPlayer = leftMainTextureP2TwoPlayerTemp.string();
		auto rightMainTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("rightMainTextureP1TwoPlayer");
		if ((rightMainTextureP1TwoPlayerTemp.extension().value_or("") == "png") && rightMainTextureP1TwoPlayerTemp.exists()) instance->rightMainTextureP1TwoPlayer = rightMainTextureP1TwoPlayerTemp.string();
		auto rightMainTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("rightMainTextureP2TwoPlayer");
		if ((rightMainTextureP2TwoPlayerTemp.extension().value_or("") == "png") && rightMainTextureP2TwoPlayerTemp.exists()) instance->rightMainTextureP2TwoPlayer = rightMainTextureP2TwoPlayerTemp.string();

		instance->jumpPressedTextureP1TwoPlayer = "";
		instance->jumpPressedTextureP2TwoPlayer = "";
		instance->leftPressedTextureP1TwoPlayer = "";
		instance->leftPressedTextureP2TwoPlayer = "";
		instance->rightPressedTextureP1TwoPlayer = "";
		instance->rightPressedTextureP2TwoPlayer = "";

		auto jumpPressedTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("jumpPressedTextureP1TwoPlayer");
		if ((jumpPressedTextureP1TwoPlayerTemp.extension().value_or("") == "png") && jumpPressedTextureP1TwoPlayerTemp.exists()) instance->jumpPressedTextureP1TwoPlayer = jumpPressedTextureP1TwoPlayerTemp.string();
		auto jumpPressedTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("jumpPressedTextureP2TwoPlayer");
		if ((jumpPressedTextureP2TwoPlayerTemp.extension().value_or("") == "png") && jumpPressedTextureP2TwoPlayerTemp.exists()) instance->jumpPressedTextureP2TwoPlayer = jumpPressedTextureP2TwoPlayerTemp.string();
		auto leftPressedTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("leftPressedTextureP1TwoPlayer");
		if ((leftPressedTextureP1TwoPlayerTemp.extension().value_or("") == "png") && leftPressedTextureP1TwoPlayerTemp.exists()) instance->leftPressedTextureP1TwoPlayer = leftPressedTextureP1TwoPlayerTemp.string();
		auto leftPressedTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("leftPressedTextureP2TwoPlayer");
		if ((leftPressedTextureP2TwoPlayerTemp.extension().value_or("") == "png") && leftPressedTextureP2TwoPlayerTemp.exists()) instance->leftPressedTextureP2TwoPlayer = leftPressedTextureP2TwoPlayerTemp.string();
		auto rightPressedTextureP1TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("rightPressedTextureP1TwoPlayer");
		if ((rightPressedTextureP1TwoPlayerTemp.extension().value_or("") == "png") && rightPressedTextureP1TwoPlayerTemp.exists()) instance->rightPressedTextureP1TwoPlayer = rightPressedTextureP1TwoPlayerTemp.string();
		auto rightPressedTextureP2TwoPlayerTemp = Mod::get()->getSettingValue<asp::fs::Path>("rightPressedTextureP2TwoPlayer");
		if ((rightPressedTextureP2TwoPlayerTemp.extension().value_or("") == "png") && rightPressedTextureP2TwoPlayerTemp.exists()) instance->rightPressedTextureP2TwoPlayer = rightPressedTextureP2TwoPlayerTemp.string();
	}
};
