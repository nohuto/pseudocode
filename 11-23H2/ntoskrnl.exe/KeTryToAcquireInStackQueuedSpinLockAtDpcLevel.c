/*
 * XREFs of KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     MiLockPageTableInternal
 *     MiTryToAcquireExpansionLockAtDpc
 * Callees:
 *     KxTryToAcquireQueuedSpinLock
 */

__int64 __fastcall KeTryToAcquireInStackQueuedSpinLockAtDpcLevel(_DWORD *a1, _KLOCK_QUEUE_HANDLE *a2)
{
  a2->LockQueue.Next = 0LL;
  a2->LockQueue.Lock = (unsigned __int64 *volatile)a1;
  return KxTryToAcquireQueuedSpinLock((signed __int64)a2, a1);
}
