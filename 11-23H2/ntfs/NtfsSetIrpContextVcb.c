/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C0005828
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0034620 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C0051C9C (NtfsPostHotFix.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C0061234 (NtfsIoPerfPostFileObjectInfo.c)
 *     TxfThawRmsWorker @ 0x1C0063B90 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B828 (NtfsVerifyVolumeRequest.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 *     NtfsInitializeDevice @ 0x1C016E480 (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF00 (TxfCriticalRmWorkItem.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC18C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01B2D4C (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01C06F4 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C024CD40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024CFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C024D2A8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C024EB80 (NtfsFastIoCheckIfPossible.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0296694 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02A0198 (NtfsPostRestartUsnJournal.c)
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
