/*
 * XREFs of KiAcquireKobjectLockSafe
 * Callers:
 *     AlpcpSignal
 *     CcUnpinFileDataEx
 *     ExpCheckForWorker
 *     ExpCommitWakeResourceShared
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     IoSetIoCompletionEx2
 *     KeDeleteMutant
 *     KeForceResumeThread
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeQueryOwnerMutant
 *     KeQueryTimerDueTime
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRemoveQueueEntry
 *     KeRemoveQueueEx
 *     KeResumeThread
 *     KeRetryOutswapProcess
 *     KeRundownPriQueue
 *     KeRundownQueueCommon
 *     KeRundownQueueEx
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeStartThread
 *     KeSuspendThread
 *     KeTerminateThread
 *     KeTimeOutQueueWaiters
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWakeWaitChain
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiActivateWaiterQueueWithNoLocks
 *     KiAdjustThreadTimer
 *     KiCommitThreadWait
 *     KiDecrementProcessStackCount
 *     KiDeregisterObjectWaitBlock
 *     KiDetachProcess
 *     KiDirectSwitchThread
 *     KiExitDispatcher
 *     KiExpireTimer2
 *     KiFreezeSingleThread
 *     KiInsertQueueInternal
 *     KiInswapAndReadyThread
 *     KiInSwapProcesses
 *     KiInSwapSingleProcess
 *     KiOutSwapProcesses
 *     KiProcessThreadWaitList
 *     KiResumeThread
 *     KiRundownMutants
 *     KiSatisfyThreadWait
 *     KiSuspendThread
 *     KiSwitchPriQueue
 *     KiSwitchQueue
 *     KiThawSingleThread
 *     KiTimer2Expiration
 *     KiTimerWaitTest
 *     KiWaitForAllObjects
 *     NtReleaseWorkerFactoryWorker
 *     PspSetProcessTimerDelayForKTimers
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiAcquireKobjectLockSafe(volatile signed __int32 *a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( _interlockedbittestandset(a1, 7u) )
  {
    do
    {
      if ( (++v1 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v1);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*a1 & 0x80u) != 0 || _interlockedbittestandset(a1, 7u) );
  }
}
