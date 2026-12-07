/*
 * XREFs of ?OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z
 *     _guard_xfg_dispatch_icall_nop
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
