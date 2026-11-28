/*
 * XREFs of ??1CXElementModuleInner@@MEAA@XZ @ 0x18048E208
 * Callers:
 *     ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1801F8930 (--_GCXElementModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CXElementModuleInner::~CXElementModuleInner(CXElementModuleInner *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 31) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUnknown>((__int64 *)this + 33);
  CElementWithSite::~CElementWithSite(this);
}
