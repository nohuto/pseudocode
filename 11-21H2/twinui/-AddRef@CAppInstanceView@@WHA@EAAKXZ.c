/*
 * XREFs of ?AddRef@CAppInstanceView@@WHA@EAAKXZ @ 0x1800D0C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 112));
}
