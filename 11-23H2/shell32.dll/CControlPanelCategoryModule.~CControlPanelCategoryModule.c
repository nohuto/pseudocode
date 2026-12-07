/*
 * XREFs of ??1CControlPanelCategoryModule@@MEAA@XZ
 * Callers:
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CControlPanelCategoryModule::~CControlPanelCategoryModule(CControlPanelCategoryModule *this)
{
  *(_QWORD *)this = &CControlPanelCategoryModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
