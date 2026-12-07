/*
 * XREFs of ??1CSplitButton@@UEAA@XZ
 * Callers:
 *     ??_ECSplitButton@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CSplitButton::~CSplitButton(CSplitButton *this)
{
  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IShellFolder>((__int64 *)this + 31);
  CoTaskMemFree(*((LPVOID *)this + 32));
  SafeRelease<IUnknown>((__int64 *)this + 27);
  SafeRelease<IServiceProvider>((__int64 *)this + 33);
  CElementWithSite::~CElementWithSite(this);
}
