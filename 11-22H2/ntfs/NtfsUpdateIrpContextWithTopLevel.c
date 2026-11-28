/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2D0 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C0063B50 (TxfThawRmsWorker.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonQueryOpen @ 0x1C0155670 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163210 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0165390 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0186FB0 (NtfsCheckUsnTimeOut.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01A9580 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF30 (TxfCriticalRmWorkItem.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC1BC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     TxfFlushToLsn @ 0x1C01B2D7C (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01C0724 (TxfCreateIrpContextForRecovery.c)
 *     NtfsIssueBypassIo @ 0x1C0209DF0 (NtfsIssueBypassIo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0216C30 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F6E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C026AF90 (NtfsFsdShutdown.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0276AFC (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02832F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029AB50 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A0950 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  __int64 result; // rax

  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
    goto LABEL_6;
  *(_DWORD *)(a2 + 4) = 1397118030;
  *(_QWORD *)(a2 + 32) = a1;
  *(_DWORD *)(a1 + 12) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)a2);
  if ( *(_BYTE *)(a2 + 1) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL);
LABEL_6:
    v5 = *(_DWORD *)(a1 + 424) | *(_DWORD *)(v4 + 428);
    goto LABEL_4;
  }
  v5 = *(_DWORD *)(a1 + 424);
LABEL_4:
  v6 = v5 & 0xFFFFFBFF;
  *(_DWORD *)(a1 + 428) |= v6;
  *(_DWORD *)(a1 + 424) = v6;
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}
