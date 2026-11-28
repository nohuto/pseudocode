/*
 * XREFs of ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x1800BC7B8
 * Callers:
 *     ??1CMenuBandState@@UEAA@XZ @ 0x18002112C (--1CMenuBandState@@UEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800539C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800BC558 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18043A6D4 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805C2B80 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
