/*
 * XREFs of ??1CCommandModule@@UEAA@XZ @ 0x180066414
 * Callers:
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x1800663E0 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandModule::~CCommandModule(CCommandModule *this)
{
  *(_QWORD *)this = &CCommandModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
