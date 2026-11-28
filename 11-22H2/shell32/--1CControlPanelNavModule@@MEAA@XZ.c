/*
 * XREFs of ??1CControlPanelNavModule@@MEAA@XZ @ 0x180415B9C
 * Callers:
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x180259C70 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelNavModule::~CControlPanelNavModule(CControlPanelNavModule *this)
{
  *(_QWORD *)this = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
