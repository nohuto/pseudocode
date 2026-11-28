/*
 * XREFs of ?AddRef@CAppInstanceView@@WHI@EAAKXZ @ 0x1800D0C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 120));
}
