/*
 * XREFs of ?OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z @ 0x18059BCE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z @ 0x18059B7D4 (--$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStartBinding(CBSCLocalCopyHelper *this, __int64 a2, struct IBinding *a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)((char *)this + 24);
  SafeRelease<IBinding>((__int64 *)this + 3);
  if ( a3 )
  {
    ((void (__fastcall *)(struct IBinding *))a3->lpVtbl->AddRef)(a3);
    *v3 = a3;
  }
  return 0LL;
}
