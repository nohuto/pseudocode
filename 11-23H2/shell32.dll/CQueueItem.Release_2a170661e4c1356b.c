/*
 * XREFs of ?Release@CQueueItem@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQueueItem@@UEAAKXZ
 */

__int64 __fastcall CQueueItem::Release(__int64 a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 8));
}
