/*
 * XREFs of NtfsPostSpecial
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckSecurityFragmentation
 *     NtfsCommonCleanup
 *     NtfsCommonFileSystemControl
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteUsnJournal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsMountVolume
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsPnpCallbackRoutine
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostFrsConsolidation
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostScanBitmapEvent
 *     NtfsPostUserLimit
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsInitializeIrpContextExtension
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // r9
  int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rbx
  const GUID *v13; // rcx
  const GUID *ActivityIdThread; // rax
  _FAST_MUTEX *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v21);
  NtfsSetIrpContextVcb(v21, a2);
  v10 = a5;
  *(_QWORD *)(v11 + 200) = a3;
  *(_QWORD *)(v11 + 104) = a4;
  *(_DWORD *)(v11 + 384) = v10;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v12 = v21;
  *(_OWORD *)(v21 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v13 = *(const GUID **)(a1 + 112)) != 0LL
    || (ActivityIdThread = IoGetActivityIdThread(), (v13 = ActivityIdThread) != 0LL) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(GUID *)(v12 + 120) = *v13;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v20) = v10;
    McTemplateK0pq_EtwWriteTransfer((__int64)v13, &WORKITEM_QUEUE, ActivityIdThread, v9, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C00A8338);
    if ( dword_1C00A83A0 >= (unsigned int)dword_1C00A83A4 )
    {
      v18 = (_QWORD *)qword_1C00A8378;
      v19 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_1C00A8378 != &qword_1C00A8370 )
      {
        goto LABEL_20;
      }
      *v19 = &qword_1C00A8370;
      v19[1] = v18;
      *v18 = v19;
      ++dword_1C00A83A8;
      qword_1C00A8378 = (__int64)v19;
    }
    else
    {
      ++dword_1C00A83A0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v15 = &stru_1C00A8338;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v16 = (_QWORD *)qword_1C00A7B08;
    v17 = (_QWORD *)(v12 + 144);
    if ( *(__int64 **)qword_1C00A7B08 == &NtfsScavengerWorkList )
    {
      *v17 = &NtfsScavengerWorkList;
      v17[1] = v16;
      *v16 = v17;
      qword_1C00A7B08 = (__int64)v17;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v15 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v15);
}
