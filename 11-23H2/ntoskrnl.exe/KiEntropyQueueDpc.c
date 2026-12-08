/*
 * XREFs of KiEntropyQueueDpc
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiScanInterruptObjectList
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiEntropyQueueDpc(struct _KPRCB *a1)
{
  __int64 result; // rax

  if ( KiEntropyTimingRoutine )
  {
    return KiInsertQueueDpc((ULONG_PTR)&a1->EntropyTimingState.Dpc, 0LL, 0LL, 0LL, 0);
  }
  return result;
}
