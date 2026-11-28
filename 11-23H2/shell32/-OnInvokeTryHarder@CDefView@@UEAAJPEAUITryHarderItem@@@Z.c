/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x180372A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800E2770 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnInvokeTryHarder(IUnknown **this, IUnknown *a2)
{
  CDefView::_CancelTryHarderInvoke((CDefView *)(this - 41));
  IUnknown_Set(this + 95, a2);
  return ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *(this - 23));
}
