/*
 * XREFs of ??$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z @ 0x1800B95B4
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800B9288 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032AA20 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IWaitCursorManager>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
