/*
 * XREFs of ExAcquireFastMutexUnsafe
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
 *     DifExAcquireFastMutexUnsafeWrapper
 *     DifKeAcquireGuardedMutexUnsafeWrapper
 *     ExEnterCriticalRegionAndAcquireFastMutexUnsafe
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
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
 *     FsRtlUninitializeOplock
 *     KeAcquireGuardedMutexUnsafe
 *     KeInitSystem
 *     KeStartDynamicProcessor
 *     LOCK_TRANSACTION_LIST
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
 * Callees:
 *     ExpAcquireFastMutexContended
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __stdcall ExAcquireFastMutexUnsafe(PFAST_MUTEX FastMutex)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v2; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v5; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned int v11; // [rsp+40h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary
    || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)FastMutex, (__int64)CurrentThread)) != 0 )
  {
    _BitScanForward(&v5, AbEntrySummary);
    v11 = v5;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v5);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v2 = (__int64)(&CurrentThread[1].Process + 12 * v11);
    if ( (unsigned __int64)FastMutex - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v2 + 8) = SessionId;
    *(_QWORD *)v2 = (unsigned __int64)FastMutex & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( !_interlockedbittestandreset(&FastMutex->Count, 0) )
  {
    ExpAcquireFastMutexContended((__int64)FastMutex, (__int64 *)v2);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  FastMutex->Owner = CurrentThread;
}
