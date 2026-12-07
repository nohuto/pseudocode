/*
 * XREFs of NtfsInitializeIrpContextInternal
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsCleanCheckpoint
 *     NtfsCommonQueryOpen
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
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
 *     NtfsFspClose
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsInitializeNtfsData
 *     NtfsIoPerfPostFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMcbCleanupLruQueue
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsPostHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPostSpecial
 *     NtfsPrepareMdlWriteA
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsSpotVerifyExpiry
 *     NtfsTelemetryPostVolumeInfo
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
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(PIRP Irp, char a2, char a3, __int64 *a4)
{
  int v4; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PDEVICE_OBJECT DeviceObject; // rcx
  PFILE_OBJECT FileObject; // rax
  ULONG *p_Flags; // rbp
  PVPB Vpb; // rdx
  char MajorFunction; // r13
  __int16 v15; // cx
  ULONG RequestorProcessId; // eax
  HANDLE CurrentProcessId; // rcx
  __int64 v18; // rsi
  __int64 v19; // r14
  unsigned int LockArray_high; // eax
  __int64 v21; // rsi
  _QWORD *v22; // rax
  void *v23; // rax
  GUID *v24; // r14
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  LPCGUID ActivityIdThread; // rax
  char v32; // al
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  UCHAR MinorFunction; // [rsp+50h] [rbp+8h]

  v4 = 0;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    DeviceObject = CurrentStackLocation->DeviceObject;
    FileObject = CurrentStackLocation->FileObject;
    if ( DeviceObject->Size == 336 )
    {
      if ( FileObject
        && (CurrentStackLocation->MajorFunction != 13 || (CurrentStackLocation->MinorFunction & 0xFB) != 0) )
      {
        v32 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( !v32 )
          {
            goto LABEL_56;
          }
          v33 = 2242148;
          goto LABEL_55;
        }
        if ( v32 )
        {
          v34 = 2242150;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v34);
        }
        return 3221225488LL;
      }
      p_Flags = 0LL;
    }
    else
    {
      p_Flags = &DeviceObject[1].Flags;
      if ( FileObject )
      {
        if ( !CurrentStackLocation->MajorFunction
          || CurrentStackLocation->MajorFunction == 27
          || ((Vpb = FileObject->Vpb) == 0LL || Vpb->DeviceObject == DeviceObject)
          && (!FileObject->FsContext
           || KeGetCurrentIrql() >= 2u
           || *((ULONG **)CurrentStackLocation->FileObject->FsContext + 23) == p_Flags) )
        {
          if ( (CurrentStackLocation->FileObject->Flags & 0x10) != 0
            || CurrentStackLocation->MajorFunction == 4
            && (Irp->Flags & 1) != 0
            && (CurrentStackLocation->Flags & 4) != 0 )
          {
            v4 = 8;
          }
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_56;
          }
          v33 = 2242211;
LABEL_55:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v33);
LABEL_56:
          ExRaiseStatus(STATUS_INVALID_DEVICE_REQUEST);
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = 2242213;
          goto LABEL_59;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    MajorFunction = CurrentStackLocation->MajorFunction;
    MinorFunction = CurrentStackLocation->MinorFunction;
    goto LABEL_14;
  }
  p_Flags = 0LL;
  MajorFunction = 28;
  MinorFunction = 0;
LABEL_14:
  if ( *a4 )
  {
    *(_WORD *)*a4 = 1802;
    v15 = 544;
LABEL_16:
    *(_WORD *)(*a4 + 2) = v15;
    *(_QWORD *)(*a4 + 104) = Irp;
    if ( !Irp || Irp->CurrentLocation > Irp->StackCount || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      *(_QWORD *)(*a4 + 504) = PsGetCurrentProcessId();
      v18 = *a4 + 112;
      v19 = v18;
      if ( !Irp )
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v24 = (GUID *)(v18 + 8);
          *(GUID *)(v18 + 8) = *ActivityIdThread;
LABEL_30:
          *(_QWORD *)v18 = v24;
          v25 = *a4;
          *(_QWORD *)(*a4 + 96) = p_Flags;
          if ( p_Flags && (p_Flags[6] & 0x20000) != 0 )
          {
            *(_DWORD *)(v25 + 16) |= 0x100000u;
          }
          else
          {
            *(_DWORD *)(v25 + 16) &= ~0x100000u;
          }
          *(_BYTE *)(*a4 + 28) = MajorFunction;
          *(_BYTE *)(*a4 + 29) = MinorFunction;
          if ( a2 )
          {
            *(_DWORD *)(*a4 + 12) |= 1u;
          }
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
      {
        CurrentProcessId = (HANDLE)RequestorProcessId;
      }
      else
      {
        CurrentProcessId = PsGetCurrentProcessId();
      }
      *(_QWORD *)(*a4 + 504) = CurrentProcessId;
      v18 = *a4 + 112;
      v19 = v18;
    }
    v24 = (GUID *)(v19 + 8);
    if ( IoGetActivityIdIrp(Irp, v24) >= 0 )
    {
      goto LABEL_30;
    }
    goto LABEL_29;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
  {
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  }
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2236DCu);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2236DEu);
  }
  return 3221225626LL;
}
