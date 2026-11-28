/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x18022E310
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800ED434 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x18023AEB0 (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 */

__int64 __fastcall CDefView::OnInvokeTryHarder(CDefView *this, IUnknown *a2)
{
  CDefView *v2; // rdi
  CDefView *v3; // rbx

  v2 = (CDefView *)((char *)this - 328);
  v3 = this;
  CDefView::_CancelTryHarderInvoke((CDefView *)((char *)this - 328));
  IUnknown_Set((IUnknown **)v3 + 88, a2);
  LODWORD(v3) = ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *((_QWORD *)v3 - 23));
  CDefView::_FireTryHarderScopeSQM(v2, (struct ITryHarderItem *)a2);
  return (unsigned int)v3;
}
