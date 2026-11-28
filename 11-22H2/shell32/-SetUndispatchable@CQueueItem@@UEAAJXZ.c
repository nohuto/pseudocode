/*
 * XREFs of ?SetUndispatchable@CQueueItem@@UEAAJXZ @ 0x1800EB970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::SetUndispatchable(CQueueItem *this)
{
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
