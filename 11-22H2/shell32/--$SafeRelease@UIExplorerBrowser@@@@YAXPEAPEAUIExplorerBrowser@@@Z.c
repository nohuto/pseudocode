/*
 * XREFs of ??$SafeRelease@UIExplorerBrowser@@@@YAXPEAPEAUIExplorerBrowser@@@Z @ 0x1805366A8
 * Callers:
 *     ?CreateHWND@CExplorerBrowserHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180536B80 (-CreateHWND@CExplorerBrowserHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x180536CE0 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180537BE8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IExplorerBrowser>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
