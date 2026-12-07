/*
 * XREFs of ??1CInfoPane@@UEAA@XZ
 * Callers:
 *     ??_GCInfoPane@@UEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CInfoPane::~CInfoPane(CInfoPane *this)
{
  *(_QWORD *)this = &CInfoPane::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoPane::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
