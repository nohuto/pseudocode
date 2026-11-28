/*
 * XREFs of ??1CInfoPane@@UEAA@XZ @ 0x180064ED4
 * Callers:
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x180064D80 (--_GCInfoPane@@UEAAPEAXI@Z.c)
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
