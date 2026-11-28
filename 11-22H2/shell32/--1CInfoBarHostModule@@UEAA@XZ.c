/*
 * XREFs of ??1CInfoBarHostModule@@UEAA@XZ @ 0x180065074
 * Callers:
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180064F20 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoBarHostModule::~CInfoBarHostModule(CInfoBarHostModule *this)
{
  *(_QWORD *)this = &CInfoBarHostModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoBarHostModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
