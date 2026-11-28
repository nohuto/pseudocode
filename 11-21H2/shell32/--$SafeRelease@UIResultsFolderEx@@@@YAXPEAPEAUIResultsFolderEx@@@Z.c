/*
 * XREFs of ??$SafeRelease@UIResultsFolderEx@@@@YAXPEAPEAUIResultsFolderEx@@@Z @ 0x180249A68
 * Callers:
 *     ?_OnDestroyDlg@CScopeDialog@@AEAAXXZ @ 0x18024E510 (-_OnDestroyDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804A46FC (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IResultsFolderEx>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
