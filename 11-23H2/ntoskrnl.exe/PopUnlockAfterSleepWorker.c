/*
 * XREFs of PopUnlockAfterSleepWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmSetLazyFlushState
 *     ExNotifyCallback
 *     ExSwapinWorkerThreads
 *     MmUnlockPagableImageSection
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAdjustHiberFile
 *     PopClearHibernateDiagnosticInfo
 *     PopClearShutdownMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearSystemSleepCheckpoint
 *     PopClearTransitionCheckpoints
 *     PopFreeHiberContext
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopRunNormalIrpWorkers
 *     PoPushPowerStateTransitionRecordWithCallback
 */

char PopUnlockAfterSleepWorker()
{
  __int64 v0; // rcx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  qword_140C3D2C8 = KeGetCurrentThread();
  if ( PopWaitingForTransitionLock
    && (int)PoPushPowerStateTransitionRecordWithCallback(
              KeGetCurrentThread()->ApcState.Process,
              qword_140C3D2C8,
              0LL,
              0LL) < 0 )
  {
    PopWaitingForTransitionLock = 0;
  }
  PopReleaseRwLock(&PopUnlockAfterSleepLock);
  CmSetLazyFlushState(1);
  ExSwapinWorkerThreads(1u);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, (PVOID)1);
  PopRunNormalIrpWorkers();
  MmUnlockPagableImageSection(ExPageLockHandle);
  PopClearTransitionCheckpoints();
  PopClearSleepMarker();
  PopClearSystemSleepCheckpoint(0);
  PopClearShutdownMarker();
  PopClearSystemShutdownMarker();
  PopFreeHiberContext();
  PopAcquirePolicyLock();
  if ( BYTE8(PopCapabilities) )
  {
    PopAdjustHiberFile(v0);
  }
  PopClearHibernateDiagnosticInfo();
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  qword_140C3D2C8 = 0LL;
  if ( PopWaitingForTransitionLock )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  PopReleaseRwLock(&PopUnlockAfterSleepLock);
  return PopReleaseTransitionLock(1);
}
