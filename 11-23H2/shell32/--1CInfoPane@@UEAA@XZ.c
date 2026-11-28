/*
 * XREFs of ??1CInfoPane@@UEAA@XZ @ 0x1800661F4
 * Callers:
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x1800660A0 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoPane::~CInfoPane(CInfoPane *this)
{
  *(_QWORD *)this = &CInfoPane::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoPane::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
