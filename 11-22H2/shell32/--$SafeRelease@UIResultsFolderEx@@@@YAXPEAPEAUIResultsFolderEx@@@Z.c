/*
 * XREFs of ??$SafeRelease@UIResultsFolderEx@@@@YAXPEAPEAUIResultsFolderEx@@@Z @ 0x18028B894
 * Callers:
 *     ?_OnDestroyDlg@CScopeDialog@@AEAAXXZ @ 0x18029057C (-_OnDestroyDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180537BE8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
