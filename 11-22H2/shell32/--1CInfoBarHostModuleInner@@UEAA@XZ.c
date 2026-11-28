/*
 * XREFs of ??1CInfoBarHostModuleInner@@UEAA@XZ @ 0x18003F898
 * Callers:
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18006D8C0 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoBarHostModuleInner::~CInfoBarHostModuleInner(CInfoBarHostModuleInner *this)
{
  *(_QWORD *)this = &CInfoBarHostModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CInfoBarHostModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CInfoBarHostModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_QWORD *)this + 29) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  CElementWithSite::~CElementWithSite(this);
}
