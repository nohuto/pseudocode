/*
 * XREFs of ?Release@CQueueItem@@W7EAAKXZ @ 0x180147DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQueueItem::Release(__int64 a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 8));
}
