/*
 * XREFs of ??1CFolder@@EEAA@XZ
 * Callers:
 *     ??_ECFolder@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellDetails@@@@YAXPEAPEAUIShellDetails@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolder::~CFolder(CFolder *this)
{
  IUnknown *v2; // rcx

  *(_QWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_QWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellDetails>((__int64 *)this + 15);
  SafeRelease<IShellFolder2>((__int64 *)this + 14);
  SafeRelease<IShellFolder>((__int64 *)this + 13);
  SafeRelease<IUnknown>((__int64 *)this + 19);
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = (IUnknown *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 16LL))(*((_QWORD *)this + 17));
  }
  *((_QWORD *)this + 10) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 11);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 9);
}
