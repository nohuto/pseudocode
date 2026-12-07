/*
 * XREFs of NtfsSetIrpContextVcb
 * Callers:
 *     NtfsCleanCheckpoint
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsForEachVcb
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsInitializeDevice
 *     NtfsIoPerfPostFileObjectInfo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMdlReadA
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPostHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPostSpecial
 *     NtfsPrepareMdlWriteA
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsTelemetryPostVolumeInfo
 *     NtfsVerifyVolumeRequest
 *     TxfAsynchronousRmShutdown
 *     TxfCreateIrpContextForRecovery
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfInitializeVolume
 *     TxfProcessDeferredAbortQueue
 *     TxfRollbackToSavepoint
 *     TxfScavengeTxfIds
 *     TxfThawRmsWorker
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x100000u;
  }
  else
  {
    *(_DWORD *)(a1 + 16) &= ~0x100000u;
  }
}
