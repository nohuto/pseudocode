/*
 * XREFs of ?AddRef@CAppInstanceView@@WII@EAAKXZ @ 0x1800EC840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 136));
}
