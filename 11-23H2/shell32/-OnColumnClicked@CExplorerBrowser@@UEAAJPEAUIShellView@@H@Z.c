/*
 * XREFs of ?OnColumnClicked@CExplorerBrowser@@UEAAJPEAUIShellView@@H@Z @ 0x18032FEB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::OnColumnClicked(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v5;
}
