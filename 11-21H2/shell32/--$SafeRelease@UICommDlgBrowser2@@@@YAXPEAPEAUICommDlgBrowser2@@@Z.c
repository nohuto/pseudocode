/*
 * XREFs of ??$SafeRelease@UICommDlgBrowser2@@@@YAXPEAPEAUICommDlgBrowser2@@@Z @ 0x18021AFB8
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x180236B84 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<ICommDlgBrowser2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
