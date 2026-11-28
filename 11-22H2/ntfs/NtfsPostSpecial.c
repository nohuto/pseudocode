/*
 * XREFs of NtfsPostSpecial @ 0x1C0194B3C
 * Callers:
 *     NtfsLogEvent @ 0x1C006B070 (NtfsLogEvent.c)
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0179C70 (NtfsPnpCallbackRoutine.c)
 *     NtfsPostScanBitmapEvent @ 0x1C0194A10 (NtfsPostScanBitmapEvent.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01B4D14 (NtfsCheckSecurityFragmentation.c)
 *     NtfsOnDiskFull @ 0x1C01FDFF4 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C02036E0 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0215E78 (NtfsPostCorruptionWorkItem.c)
 *     NtfsLogTornWrite @ 0x1C0220CB0 (NtfsLogTornWrite.c)
 *     NtfsOnFsLimitation @ 0x1C024F394 (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0253D10 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C0253E70 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005F038 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ebp
  __int64 v12; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v20);
  NtfsSetIrpContextVcb(v20, a2);
  v11 = a5;
  *(_QWORD *)(v9 + 200) = a3;
  *(_QWORD *)(v9 + 104) = a4;
  *(_DWORD *)(v9 + 384) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v12 = v20;
  *(_OWORD *)(v20 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v9 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v9), (v9 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(_OWORD *)(v12 + 120) = *(_OWORD *)v9;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v19) = v11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_QUEUE, ActivityIdThread, v10, v19);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C00A8338);
    if ( dword_1C00A83A0 >= (unsigned int)dword_1C00A83A4 )
    {
      v17 = (_QWORD *)qword_1C00A8378;
      v18 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_1C00A8378 != &qword_1C00A8370 )
        goto LABEL_20;
      *v18 = &qword_1C00A8370;
      v18[1] = v17;
      *v17 = v18;
      ++dword_1C00A83A8;
      qword_1C00A8378 = (__int64)v18;
    }
    else
    {
      ++dword_1C00A83A0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v14 = &stru_1C00A8338;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v15 = (_QWORD *)qword_1C00A7B08;
    v16 = (_QWORD *)(v12 + 144);
    if ( *(__int64 **)qword_1C00A7B08 == &NtfsScavengerWorkList )
    {
      *v16 = &NtfsScavengerWorkList;
      v16[1] = v15;
      *v15 = v16;
      qword_1C00A7B08 = (__int64)v16;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v14 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v14);
}
