/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000A830
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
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
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // bl
  ULONG_PTR TopLevelIrp; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax

  v5 = (4 * (a2 & 7)) | 3;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    v5 |= 0x20u;
  if ( (v5 & 4) != 0 )
  {
    v5 ^= (v5 ^ (v5 >> 3)) & 1;
  }
  else
  {
    if ( !TopLevelIrp )
      goto LABEL_4;
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_12;
    if ( (v5 & 0x20) == 0
      || (v11 = *(_QWORD *)(TopLevelIrp + 32)) != 0
      && ((*(_DWORD *)(v11 + 4) & 0x200) != 0 || a3 && (v12 = *(_QWORD *)(v11 + 96)) != 0 && v12 != a3) )
    {
      if ( TopLevelIrp == 2147483650 )
LABEL_12:
        v5 &= ~1u;
    }
    else
    {
      v5 &= 0xFCu;
    }
  }
LABEL_4:
  if ( (v5 & 0x30) == 0x20 )
  {
    v7 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x20000000) != 0
        && (!a3 || (v13 = *(_QWORD *)(v7 + 96)) == 0 || *(_DWORD *)(a3 + 8080) >= *(_DWORD *)(v13 + 8080))
        && (*(_BYTE *)(v7 + 28) != 27 || *(_BYTE *)(v7 + 29) != 23) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM(
          "Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLevelContext->ThreadIrpContext == NULL) || !Flag"
          "On( CurrentTopLevelContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE ) || ((Vcb != NULL) && (Cur"
          "rentTopLevelContext->ThreadIrpContext->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->ThreadIrpC"
          "ontext->Vcb->NestingLevel)) || ((CurrentTopLevelContext->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (Cu"
          "rrentTopLevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
    return TopLevelIrp;
  v8 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v5 & 1;
  *(_BYTE *)(a1 + 2) = 0;
  if ( (v5 & 0x20) != 0 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v9 = 1;
    v8 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v9 = 0;
  }
  *(_QWORD *)(a1 + 16) = v8;
  *(_BYTE *)(a1 + 1) = v9;
  return a1;
}
