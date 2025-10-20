#include "MainScene.h"

using namespace ax;

void DialogGUI::onInit()
{
    setContentPane(fairygui::UIPackage::createObject("Package1", "Component1")->as<fairygui::GComponent>());
    setModal(true);
    center();
}

bool MainScene::init()
{
    if (!Scene::init())
    {
        return false;
    }

    // Create FairyGUI root
    _groot = fairygui::GRoot::create(this);
    _groot->retain();

    // Load the FairyGUI package
    fairygui::UIPackage::addPackage("DialogFGUI");

    AXLOG("FairyGUI package 'DialogFGUI' loaded successfully");

    // Create and show the dialog
    _dialog = DialogGUI::create();
    _dialog->retain();
    _dialog->initWindow();
    _dialog->show();

    return true;
}

MainScene::~MainScene()
{
    if (_dialog)
    {
        _dialog->release();
        _dialog = nullptr;
    }

    if (_groot)
    {
        _groot->release();
        _groot = nullptr;
    }
}
