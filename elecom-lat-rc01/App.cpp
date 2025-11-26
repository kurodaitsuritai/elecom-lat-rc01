#include "App.h"

#include "MainFrame.h"

bool App::OnInit()
{
	// High-DPI
	::SetProcessDPIAware();

	// Create MainFrame
	MainFrame* pMainFrame = new MainFrame();
	pMainFrame->Show();

	return true;
}

int App::FilterEvent(wxEvent& event)
{
	if (event.GetEventType() == wxEVT_KEY_DOWN)
	{
		int keyCode = ((wxKeyEvent&)event).GetKeyCode();

		wxLogMessage(wxT("keyCode = %d"), keyCode);
	}

	return -1;
}
