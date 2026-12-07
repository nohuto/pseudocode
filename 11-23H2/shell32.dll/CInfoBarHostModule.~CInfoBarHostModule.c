/*
 * XREFs of ??1CInfoBarHostModule@@UEAA@XZ
 * Callers:
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CInfoBarHostModule::~CInfoBarHostModule(CInfoBarHostModule *this)
{
  *(_QWORD *)this = &CInfoBarHostModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoBarHostModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
