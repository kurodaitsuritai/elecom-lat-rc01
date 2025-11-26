#pragma once

#include <wx/wx.h>

class App : public wxApp
{
public:
	virtual bool OnInit();
	virtual int FilterEvent(wxEvent& event);
private:

};

wxIMPLEMENT_APP(App);