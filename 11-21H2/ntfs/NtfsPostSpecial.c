/*
 * XREFs of NtfsPostSpecial @ 0x1C0194DB8
 * Callers:
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsPnpCallbackRoutine @ 0x1C016A8A0 (NtfsPnpCallbackRoutine.c)
 *     NtfsPostScanBitmapEvent @ 0x1C0194C90 (NtfsPostScanBitmapEvent.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01ABFB0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01F2770 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F9F88 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C020C5CC (NtfsPostCorruptionWorkItem.c)
 *     NtfsLogTornWrite @ 0x1C02174AC (NtfsLogTornWrite.c)
 *     NtfsOnFsLimitation @ 0x1C0245F78 (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C024AE14 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005CE30 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v19);
  NtfsSetIrpContextVcb(v19, a2);
  v11 = a5;
  *(_QWORD *)(v10 + 200) = a3;
  *(_QWORD *)(v10 + 104) = a4;
  *(_DWORD *)(v10 + 376) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v12 = v19;
  *(_OWORD *)(v19 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v10 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v10, v9), (v10 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(_OWORD *)(v12 + 120) = *(_OWORD *)v10;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, ActivityIdThread, a4, v11);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 464) = *a4;
    KeAcquireGuardedMutex(&stru_1C00A4350);
    if ( dword_1C00A43B8 >= (unsigned int)dword_1C00A43BC )
    {
      v17 = (_QWORD *)qword_1C00A4390;
      v18 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_1C00A4390 != &qword_1C00A4388 )
        goto LABEL_20;
      *v18 = &qword_1C00A4388;
      v18[1] = v17;
      *v17 = v18;
      ++dword_1C00A43C0;
      qword_1C00A4390 = (__int64)v18;
    }
    else
    {
      ++dword_1C00A43B8;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v14 = &stru_1C00A4350;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v15 = (_QWORD *)qword_1C00A3B28;
    v16 = (_QWORD *)(v12 + 144);
    if ( *(__int64 **)qword_1C00A3B28 == &NtfsScavengerWorkList )
    {
      *v16 = &NtfsScavengerWorkList;
      v16[1] = v15;
      *v15 = v16;
      qword_1C00A3B28 = (__int64)v16;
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
