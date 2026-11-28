/*
 * XREFs of ?IsDispatchable@CQueueItem@@UEAAJXZ @ 0x1805589D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CQueueItem::IsDispatchable(CQueueItem *this)
{
  return *((_BYTE *)this + 16) == 0;
}
