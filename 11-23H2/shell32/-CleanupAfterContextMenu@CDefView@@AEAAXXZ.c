/*
 * XREFs of ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x18036985C
 * Callers:
 *     ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x1801B2BB0 (-OnContextMenuDismiss@CDefView@@UEAAXXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800AE110 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ @ 0x18011A390 (-DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::CleanupAfterContextMenu(CDefView *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  FileExplorerTelemetry::DefView_CleanupAfterContextMenu((__int64)this);
  SafeRelease<IContextMenu>((__int64 *)this + 80);
  v4 = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 77);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v4);
    v3(v2, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v4);
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v4 + 48LL))(v4, this, 1LL);
  }
  *((_DWORD *)this + 369) = 0;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v4);
}
