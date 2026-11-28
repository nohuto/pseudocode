/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x1C000A9A0
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002BF30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0034610 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C0051C5C (NtfsPostHotFix.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C00611F4 (NtfsIoPerfPostFileObjectInfo.c)
 *     TxfThawRmsWorker @ 0x1C0063B50 (TxfThawRmsWorker.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D84B0 (NtfsCopyReadA.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00EFB70 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonQueryOpen @ 0x1C0155670 (NtfsCommonQueryOpen.c)
 *     NtfsFastQueryBasicInfo @ 0x1C015A0A0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C015E5A0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C015EA10 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163210 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0165390 (NtfsCheckpointAllVolumes.c)
 *     NtfsFspClose @ 0x1C01671D0 (NtfsFspClose.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A9B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0186FB0 (NtfsCheckUsnTimeOut.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF30 (TxfCriticalRmWorkItem.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC1BC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01B2D7C (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01C0724 (TxfCreateIrpContextForRecovery.c)
 *     NtfsIssueBypassIo @ 0x1C0209DF0 (NtfsIssueBypassIo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0216C30 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAll @ 0x1C024CF40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024D1F0 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C024D4A8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C024ED80 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F6E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C026AF90 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0276AFC (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02832F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029AB50 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02A0338 (NtfsPostRestartUsnJournal.c)
 *     NtfsInitializeNtfsData @ 0x1C02B75C4 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(_IRP *Irp, char a2, char a3, __int64 *a4)
{
  int v4; // r15d
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdx
  char v14; // r13
  __int16 v15; // cx
  ULONG RequestorProcessId; // eax
  HANDLE CurrentProcessId; // rcx
  __int64 v18; // rsi
  __int64 v19; // r14
  unsigned int LockArray_high; // eax
  __int64 v21; // rsi
  _QWORD *v22; // rax
  void *v23; // rax
  __int64 v24; // r14
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _OWORD *ActivityIdThread; // rax
  char v32; // al
  __int64 v33; // r8
  __int64 v34; // r8
  char v35; // [rsp+50h] [rbp+8h]

  v4 = 0;
  if ( Irp )
  {
    v9 = *((_QWORD *)Irp + 23);
    v10 = *(_QWORD *)(v9 + 40);
    v11 = *(_QWORD *)(v9 + 48);
    if ( *(_WORD *)(v10 + 2) == 336 )
    {
      if ( v11 && (*(_BYTE *)v9 != 13 || (*(_BYTE *)(v9 + 1) & 0xFB) != 0) )
      {
        v32 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( !v32 )
            goto LABEL_56;
          v33 = 2242112LL;
          goto LABEL_55;
        }
        if ( v32 )
        {
          v34 = 2242114LL;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v34);
        }
        return 3221225488LL;
      }
      v12 = 0LL;
    }
    else
    {
      v12 = v10 + 384;
      if ( v11 )
      {
        if ( !*(_BYTE *)v9
          || *(_BYTE *)v9 == 27
          || ((v13 = *(_QWORD *)(v11 + 16)) == 0 || *(_QWORD *)(v13 + 8) == v10)
          && (!*(_QWORD *)(v11 + 24)
           || KeGetCurrentIrql() >= 2u
           || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 24LL) + 184LL) == v12) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 0x10) != 0
            || *(_BYTE *)v9 == 4 && (*((_DWORD *)Irp + 4) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 4) != 0 )
          {
            v4 = 8;
          }
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_56;
          v33 = 2242175LL;
LABEL_55:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v33);
LABEL_56:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = 2242177LL;
          goto LABEL_59;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v14 = *(_BYTE *)v9;
    v35 = *(_BYTE *)(v9 + 1);
    goto LABEL_14;
  }
  v12 = 0LL;
  v14 = 28;
  v35 = 0;
LABEL_14:
  if ( *a4 )
  {
    *(_WORD *)*a4 = 1802;
    v15 = 544;
LABEL_16:
    *(_WORD *)(*a4 + 2) = v15;
    *(_QWORD *)(*a4 + 104) = Irp;
    if ( !Irp || *((_BYTE *)Irp + 67) > *((_BYTE *)Irp + 66) || (*(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) & 1) != 0 )
    {
      *(_QWORD *)(*a4 + 504) = PsGetCurrentProcessId();
      v18 = *a4 + 112;
      v19 = v18;
      if ( !Irp )
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v24 = v18 + 8;
          *(_OWORD *)(v18 + 8) = *ActivityIdThread;
LABEL_30:
          *(_QWORD *)v18 = v24;
          v25 = *a4;
          *(_QWORD *)(*a4 + 96) = v12;
          if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
            *(_DWORD *)(v25 + 16) |= 0x100000u;
          else
            *(_DWORD *)(v25 + 16) &= ~0x100000u;
          *(_BYTE *)(*a4 + 28) = v14;
          *(_BYTE *)(*a4 + 29) = v35;
          if ( a2 )
            *(_DWORD *)(*a4 + 12) |= 1u;
          *(_DWORD *)(*a4 + 12) |= v4;
          v26 = (_QWORD *)(*a4 + 160);
          v26[1] = v26;
          *v26 = v26;
          v27 = (_QWORD *)(*a4 + 144);
          v27[1] = v27;
          *v27 = v27;
          *(_QWORD *)(*a4 + 136) = *a4;
          v28 = (_QWORD *)(*a4 + 272);
          v28[1] = v28;
          *v28 = v28;
          v29 = (_QWORD *)(*a4 + 456);
          v29[1] = v29;
          *v29 = v29;
          return 0LL;
        }
LABEL_29:
        v24 = 0LL;
        goto LABEL_30;
      }
    }
    else
    {
      RequestorProcessId = IoGetRequestorProcessId(Irp);
      if ( RequestorProcessId )
        CurrentProcessId = (HANDLE)RequestorProcessId;
      else
        CurrentProcessId = PsGetCurrentProcessId();
      *(_QWORD *)(*a4 + 504) = CurrentProcessId;
      v18 = *a4 + 112;
      v19 = v18;
    }
    v24 = v19 + 8;
    if ( (int)IoGetActivityIdIrp(Irp, v24) >= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v21 = LockArray_high;
  v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsIrpContextLookasideList
                                                                 + ((unsigned __int64)LockArray_high << 7)));
  if ( v22 )
  {
    *v22 = v21;
    v23 = v22 + 1;
    if ( v23 )
    {
      v4 |= 0x80000u;
      *a4 = (__int64)v23;
      memset(v23, 0, 0x220uLL);
      *(_WORD *)*a4 = 1802;
      v15 = 648;
      goto LABEL_16;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242232LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242234LL);
  return 3221225626LL;
}
