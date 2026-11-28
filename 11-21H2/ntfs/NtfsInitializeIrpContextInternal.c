/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x1C000B200
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002C960 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CD10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0034D90 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFsdLockControl @ 0x1C003C700 (NtfsFsdLockControl.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C005E234 (NtfsIoPerfPostFileObjectInfo.c)
 *     TxfThawRmsWorker @ 0x1C00607E0 (TxfThawRmsWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 *     NtfsFastLock @ 0x1C00E9BC0 (NtfsFastLock.c)
 *     NtfsFsdDirectoryControl @ 0x1C00EAF90 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspClose @ 0x1C0111A60 (NtfsFspClose.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0112050 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C01125B0 (NtfsMdlReadA.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011F5D0 (NtfsCopyReadA.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1C014AD50 (NtfsCommonQueryOpen.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C014B460 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C014B690 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastUnlockSingle @ 0x1C014DC50 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C0151C90 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0157490 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0157E60 (NtfsPrepareMdlWriteA.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A44D4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A51A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B7AA4 (TxfCreateIrpContextForRecovery.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C020D360 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAll @ 0x1C0243B70 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0243E20 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C02440D8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0245970 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02462C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0262CE0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02929D0 (NtfsPostRestartUsnJournal.c)
 *     NtfsInitializeNtfsData @ 0x1C02A72E0 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(_IRP *Irp, char a2, char a3, unsigned __int64 *a4)
{
  int v4; // r15d
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdx
  char v14; // r13
  unsigned __int64 v15; // rax
  __int16 v16; // cx
  ULONG RequestorProcessId; // eax
  HANDLE v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r14
  __int64 v21; // rsi
  PSLIST_ENTRY v22; // rax
  void *v23; // rax
  HANDLE CurrentProcessId; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // r14
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(__int64, __int64, __int64); // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  char v39; // al
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  _SLIST_ENTRY *v42; // [rsp+20h] [rbp-38h]
  char v43; // [rsp+60h] [rbp+8h]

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
        v39 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( !v39 )
            goto LABEL_58;
          v40 = 2242248;
          goto LABEL_57;
        }
        if ( v39 )
        {
          v41 = 2242250;
LABEL_61:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v41);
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
            goto LABEL_58;
          v40 = 2242311;
LABEL_57:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v40);
LABEL_58:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v41 = 2242313;
          goto LABEL_61;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v14 = *(_BYTE *)v9;
    v43 = *(_BYTE *)(v9 + 1);
    goto LABEL_14;
  }
  v12 = 0LL;
  v14 = 28;
  v43 = 0;
LABEL_14:
  v15 = *a4;
  if ( *a4 )
  {
    *(_WORD *)v15 = 1802;
    v16 = 536;
LABEL_16:
    *(_WORD *)(*a4 + 2) = v16;
    *(_QWORD *)(*a4 + 104) = Irp;
    if ( !Irp || *((_BYTE *)Irp + 67) > *((_BYTE *)Irp + 66) || (*(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) & 1) != 0 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      v26 = *a4;
      *(_QWORD *)(*a4 + 496) = CurrentProcessId;
      v19 = *a4 + 112;
      v20 = v19;
      if ( !Irp )
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v26, v25);
        if ( ActivityIdThread )
        {
          v27 = v19 + 8;
          *(_OWORD *)(v19 + 8) = *ActivityIdThread;
LABEL_30:
          *(_QWORD *)v19 = v27;
          v28 = *a4;
          *(_QWORD *)(*a4 + 96) = v12;
          if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
            *(_DWORD *)(v28 + 16) |= 0x100000u;
          else
            *(_DWORD *)(v28 + 16) &= ~0x100000u;
          *(_BYTE *)(*a4 + 28) = v14;
          *(_BYTE *)(*a4 + 29) = v43;
          if ( a2 )
            *(_DWORD *)(*a4 + 12) |= 1u;
          *(_DWORD *)(*a4 + 12) |= v4;
          v29 = (_QWORD *)(*a4 + 160);
          v29[1] = v29;
          *v29 = v29;
          v30 = (_QWORD *)(*a4 + 144);
          v30[1] = v30;
          *v30 = v30;
          *(_QWORD *)(*a4 + 136) = *a4;
          v31 = (_QWORD *)(*a4 + 224);
          v31[1] = v31;
          *v31 = v31;
          v32 = (_QWORD *)(*a4 + 448);
          v32[1] = v32;
          *v32 = v32;
          return 0LL;
        }
LABEL_29:
        v27 = 0LL;
        goto LABEL_30;
      }
    }
    else
    {
      RequestorProcessId = IoGetRequestorProcessId(Irp);
      if ( RequestorProcessId )
        v18 = (HANDLE)RequestorProcessId;
      else
        v18 = PsGetCurrentProcessId();
      *(_QWORD *)(*a4 + 496) = v18;
      v19 = *a4 + 112;
      v20 = v19;
    }
    v27 = v20 + 8;
    if ( (int)IoGetActivityIdIrp(Irp, v27) >= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (unsigned int)v15 >= NtfsNumberProcessors )
    v15 = (unsigned int)v15 % NtfsNumberProcessors;
  v42 = (_SLIST_ENTRY *)v15;
  v21 = NtfsIrpContextLookasideList + (v15 << 7);
  ++*(_DWORD *)(v21 + 20);
  v22 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v21);
  if ( v22
    || (v35 = *(unsigned int *)(v21 + 44),
        v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v21 + 48),
        v37 = *(unsigned int *)(v21 + 40),
        v38 = *(unsigned int *)(v21 + 36),
        ++*(_DWORD *)(v21 + 24),
        (v22 = (PSLIST_ENTRY)v36(v38, v35, v37)) != 0LL) )
  {
    v22->Next = v42;
    v23 = &v22->Next + 1;
    if ( v23 )
    {
      v4 |= 0x80000u;
      *a4 = (unsigned __int64)v23;
      memset(v23, 0, 0x218uLL);
      *(_WORD *)*a4 = 1802;
      v16 = 640;
      goto LABEL_16;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x223740u);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x223742u);
  return 3221225626LL;
}
