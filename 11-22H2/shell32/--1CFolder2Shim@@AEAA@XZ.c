/*
 * XREFs of ??1CFolder2Shim@@AEAA@XZ @ 0x18053F028
 * Callers:
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x18053F5A0 (-Release@CFolder2Shim@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800E2528 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellDetails@@@@YAXPEAPEAUIShellDetails@@@Z @ 0x1801D09C6 (--$SafeRelease@UIShellDetails@@@@YAXPEAPEAUIShellDetails@@@Z.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellDetails>((__int64 *)this + 5);
  SafeRelease<IShellFolderViewCB>((__int64 *)this + 6);
}
