/*
 * XREFs of ?AddRef@CObservableItem@@W7EAAKXZ @ 0x1801795C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CObservableItem::AddRef(__int64 a1)
{
  return CObservableItem::AddRef((CObservableItem *)(a1 - 8));
}
