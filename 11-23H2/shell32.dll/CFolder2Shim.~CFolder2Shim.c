/*
 * XREFs of ??1CFolder2Shim@@AEAA@XZ
 * Callers:
 *     ?Release@CFolder2Shim@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIShellDetails@@@@YAXPEAPEAUIShellDetails@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFolder2Shim::~CFolder2Shim(CFolder2Shim *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolder2Shim::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
  SafeRelease<IShellFolder>((__int64 *)this + 3);
  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IShellDetails>((__int64 *)this + 5);
  SafeRelease<IShellFolderViewCB>((__int64 *)this + 6);
}
