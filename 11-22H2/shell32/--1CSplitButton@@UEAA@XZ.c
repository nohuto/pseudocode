/*
 * XREFs of ??1CSplitButton@@UEAA@XZ @ 0x1801C2D82
 * Callers:
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x180450300 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z @ 0x1801C2D4C (--$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z.c)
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
