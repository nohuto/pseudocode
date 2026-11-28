/*
 * XREFs of ?AddRef@CAppInstanceView@@WIA@EAAKXZ @ 0x1800EC820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 128));
}
