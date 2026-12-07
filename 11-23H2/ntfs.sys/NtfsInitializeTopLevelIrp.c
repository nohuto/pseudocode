/*
 * XREFs of NtfsInitializeTopLevelIrp
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsCommonQueryOpen
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetPurgeKernelEAState
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsNotifyAccessCheck
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsTelemetryVolumeInfoWorkItem
 *     NtfsUpdateDynamicRegistrySettings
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
 *     MicrosoftTelemetryAssertTriggeredMsgKM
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
  {
    v5 |= 0x20u;
  }
  if ( (v5 & 4) != 0 )
  {
    v5 ^= (v5 ^ (v5 >> 3)) & 1;
  }
  else
  {
    if ( !TopLevelIrp )
    {
      goto LABEL_4;
    }
    if ( TopLevelIrp <= 0xFFFF )
    {
      goto LABEL_12;
    }
    if ( (v5 & 0x20) == 0
      || (v11 = *(_QWORD *)(TopLevelIrp + 32)) != 0
      && ((*(_DWORD *)(v11 + 4) & 0x200) != 0 || a3 && (v12 = *(_QWORD *)(v11 + 96)) != 0 && v12 != a3) )
    {
      if ( TopLevelIrp == 2147483650 )
      {
LABEL_12:
        v5 &= ~1u;
      }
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
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLe"
                                                        "velContext->ThreadIrpContext == NULL) || !FlagOn( CurrentTopLeve"
                                                        "lContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE"
                                                        " ) || ((Vcb != NULL) && (CurrentTopLevelContext->ThreadIrpContex"
                                                        "t->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->"
                                                        "ThreadIrpContext->Vcb->NestingLevel)) || ((CurrentTopLevelContex"
                                                        "t->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (CurrentTop"
                                                        "LevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
  {
    return TopLevelIrp;
  }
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
