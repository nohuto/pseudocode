/*
 * XREFs of ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x18002AD60
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18002ABC4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CMenuBandState@@UEAA@XZ @ 0x18004498C (--1CMenuBandState@@UEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800B95EC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C0B68 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18066FCB0 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
