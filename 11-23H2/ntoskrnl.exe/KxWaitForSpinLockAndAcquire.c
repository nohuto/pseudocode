/*
 * XREFs of KxWaitForSpinLockAndAcquire
 * Callers:
 *     IopCancelIrpsInFileObjectList
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopfCompleteRequest
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KiAcquireSpinLockInstrumented
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KxAcquireSpinLock
 *     PsGetThreadProperty
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KxWaitForSpinLockAndAcquire(volatile signed __int32 *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  do
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v2);
    }
    else
    {
      _mm_pause();
    }
  }
  while ( *(_QWORD *)a1 || _interlockedbittestandset64(a1, 0LL) );
  return v2;
}
