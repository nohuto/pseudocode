/*
 * XREFs of ??1CSplitButton@@UEAA@XZ @ 0x1803CFBC8
 * Callers:
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1803CFD10 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z @ 0x1803CF990 (--$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z.c)
 */

void __fastcall CSplitButton::~CSplitButton(CSplitButton *this)
{
  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CNavigateButton::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IShellFolder>((__int64 *)this + 31);
  CoTaskMemFree(*((LPVOID *)this + 32));
  SafeRelease<IUnknown>((__int64 *)this + 27);
  SafeRelease<IServiceProvider>((__int64 *)this + 33);
  CElementWithSite::~CElementWithSite(this);
}
