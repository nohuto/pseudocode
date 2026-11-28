/*
 * XREFs of ?AddRef@CAppInstanceView@@WJA@EAAKXZ @ 0x1800EC1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 144));
}
