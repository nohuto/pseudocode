/*
 * XREFs of ??1CProperTreeModule@@UEAA@XZ @ 0x18004B7E4
 * Callers:
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18004B830 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProperTreeModule::~CProperTreeModule(CProperTreeModule *this)
{
  *(_QWORD *)this = &CProperTreeModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CProperTreeModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
