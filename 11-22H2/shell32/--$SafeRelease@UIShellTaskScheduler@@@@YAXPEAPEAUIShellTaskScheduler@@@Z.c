/*
 * XREFs of ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x18003EBB0
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18003EA14 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CMenuBandState@@UEAA@XZ @ 0x18004936C (--1CMenuBandState@@UEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18006F884 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C11F8 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1806706F0 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellTaskScheduler>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
