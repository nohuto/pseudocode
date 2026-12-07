/*
 * XREFs of ExReleaseFastMutexUnsafe
 * Callers:
 *     CmKtmNotification
 *     CmNotifyRunDown
 *     CmObliterateRMTxArray
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpInitCmRM
 *     CmpIsCmRm
 *     CmpLazyCommitWorker
 *     CmpLogCheckpoint
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpPrepareLightWeightTransaction
 *     CmpRunDownCmRM
 *     CmpTransInitializeTransaction
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmRmFinalizeRecovery
 *     CmSnapshotRMTxArray
 *     DifExReleaseFastMutexUnsafeWrapper
 *     DifKeReleaseGuardedMutexUnsafeWrapper
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     ExReleaseFastMutexUnsafeAndLeaveCriticalRegion
 *     FsRtlCancelNotify
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 *     FsRtlOplockGetAnyBreakOwnerProcess
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeOplock
 *     KeInitSystem
 *     KeReleaseGuardedMutexUnsafe
 *     KeStartDynamicProcessor
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetEnvironmentVariableEx
 *     NtNotifyChangeMultipleKeys
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryEnvironmentVariableInfoEx
 *     NtQuerySystemEnvironmentValue
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 *     NtSetSystemEnvironmentValue
 *     SepNotifyFileSystems
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeUnregisterLogonSessionTerminatedRoutine
 *     SeUnregisterLogonSessionTerminatedRoutineEx
 *     UNLOCK_TRANSACTION_LIST
 * Callees:
 *     ExpReleaseFastMutexContended
 *     KeAbPostRelease
 */

void __stdcall ExReleaseFastMutexUnsafe(PFAST_MUTEX FastMutex)
{
  signed __int32 v2; // eax

  FastMutex->Owner = 0LL;
  v2 = _InterlockedCompareExchange(&FastMutex->Count, 1, 0);
  if ( v2 )
  {
    ExpReleaseFastMutexContended(&FastMutex->Count, v2);
  }
  KeAbPostRelease((ULONG_PTR)FastMutex);
}
