/*
 * XREFs of ?AddRef@CQueueItem@@UEAAKXZ @ 0x1800E63E0
 * Callers:
 *     ?AddRef@CQueueItem@@W7EAAKXZ @ 0x18017D130 (-AddRef@CQueueItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::AddRef(CQueueItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 5);
}
