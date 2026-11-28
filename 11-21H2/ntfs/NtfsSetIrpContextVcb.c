/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C0010664
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CD10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0034D90 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C005E234 (NtfsIoPerfPostFileObjectInfo.c)
 *     TxfThawRmsWorker @ 0x1C00607E0 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMdlReadA @ 0x1C01125B0 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0157E60 (NtfsPrepareMdlWriteA.c)
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A44D4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A51A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B7AA4 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C0243B70 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0243E20 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C02440D8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0245970 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02929D0 (NtfsPostRestartUsnJournal.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 16) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 16) &= ~0x100000u;
}
