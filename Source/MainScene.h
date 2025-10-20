#pragma once

#include "axmol.h"
#include "FairyGUI.h"

// Simple Dialog class for FairyGUI
class DialogGUI : public fairygui::Window
{
public:
    CREATE_FUNC(DialogGUI);

protected:
    virtual void onInit() override;
};

class MainScene : public ax::Scene
{
public:
    bool init() override;
    ~MainScene() override;

private:
    fairygui::GRoot* _groot = nullptr;
    DialogGUI* _dialog      = nullptr;
};
