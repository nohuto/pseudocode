/*
 * XREFs of ?TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1802DF140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorGlobal(CExplorerBrowser *this, struct tagMSG *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 31);
  result = 1LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v2 + 80LL))(v2, a2);
  return result;
}
