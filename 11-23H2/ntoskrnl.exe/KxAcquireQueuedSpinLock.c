/*
 * XREFs of KxAcquireQueuedSpinLock
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapVacbArray
 *     ExIsResourceAcquiredSharedLite
 *     IoBoostThreadIoPriority
 *     KeAcquireInStackQueuedSpinLockRaiseToSynch
 *     KeAcquireQueuedSpinLock
 *     KeAcquireQueuedSpinLockRaiseToSynch
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

char __fastcall KxAcquireQueuedSpinLock(__int64 a1, volatile __int64 *a2)
{
  _QWORD *v2; // rdx
  char result; // al

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    return KiAcquireQueuedSpinLockInstrumented(a1, a2);
  }
  v2 = (_QWORD *)_InterlockedExchange64(a2, a1);
  if ( v2 )
  {
    return KxWaitForLockOwnerShip((_KLOCK_QUEUE_HANDLE *)a1, v2);
  }
  return result;
}
