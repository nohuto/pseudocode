/*
 * XREFs of ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x1801AC850
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1803317E0 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::QueryActiveShellView(CExplorerBrowser *this, struct IShellView **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IShellView **); // rcx

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellView **))*((_QWORD *)this + 35);
  if ( v3 )
    return (**v3)(v3, &GUID_000214e3_0000_0000_c000_000000000046, a2);
  return result;
}
