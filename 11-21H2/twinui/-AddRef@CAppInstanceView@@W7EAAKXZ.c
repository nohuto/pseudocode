/*
 * XREFs of ?AddRef@CAppInstanceView@@W7EAAKXZ @ 0x1800BFE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 8));
}
