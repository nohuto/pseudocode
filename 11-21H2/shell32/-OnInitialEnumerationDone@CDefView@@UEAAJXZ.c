/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800EDD20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BBBAC (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 328);
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 328));
  CDefView::_FireEvent(v1, 223, 0LL);
  return 0LL;
}
