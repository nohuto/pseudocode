/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180070A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180072A98 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B8190 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 328);
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 328));
  CDefView::_FireEvent(v1, 223, 0LL);
  return 0LL;
}
