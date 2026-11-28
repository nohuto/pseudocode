/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00F7760
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C0229F04 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000CA40 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C000CD14 (NtfsIsRollbackStructForFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C00346FC (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsRaiseLastFlushError @ 0x1C00541E0 (NtfsRaiseLastFlushError.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsResetUndoTotal @ 0x1C0116E30 (LfsResetUndoTotal.c)
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateScbSnapshots @ 0x1C013FD20 (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // r15d
  __int64 v6; // r9
  unsigned __int16 *v7; // rdx
  unsigned int v8; // r8d
  int v9; // r14d
  unsigned int *v10; // rcx
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  void *v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges(a1);
  v3 = *(unsigned int *)(a1 + 16);
  if ( (v3 & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v3, &logsup_c4755, a1, *(_DWORD *)(a1 + 24));
      v3 = *(unsigned int *)(a1 + 16);
    }
    if ( (v3 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      McTemplateU0pd_EtwWriteTransfer(v3, &logsup_c4762, a1, *(_DWORD *)(a1 + 24));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v4 = 0LL;
    v5 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v4 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v2 + 48),
             0,
             27,
             0LL,
             0,
             1,
             (__int64)&NtfsLarge0,
             0,
             0LL,
             *(_DWORD *)(a1 + 20),
             *(int *)(a1 + 20) >> 2,
             0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v7 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v7[3] & 1) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 24);
      v9 = *v7;
      v10 = (unsigned int *)((char *)v7 + v9 * (v8 - 1) + 24);
    }
    else
    {
      LOWORD(v9) = *v7;
      v8 = *(_DWORD *)(a1 + 24);
      v10 = (unsigned int *)((char *)v7 + v8);
    }
    if ( (unsigned __int16)v9 > 0x28u )
      v5 = v10[10];
    v11 = v10[8];
    if ( (_DWORD)v11 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v11, -v10[9]);
      v8 = *(_DWORD *)(a1 + 24);
    }
    NtfsFreeRestartTableIndex(a1, v2 + 1064, v8, v6);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5392), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v12 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v12 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 10512));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v13 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v13 + 12) & 8) != 0 && a1 == v13 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v14) = 1;
      v15 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), v4, v14, 0LL);
      if ( (unsigned __int16)v9 > 0x28u && v15 != v5 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v16 = *(void **)(a1 + 408);
  if ( v16 )
  {
    TxfCleanupIsoSnapshots(v16);
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  v17 = *(_QWORD **)(a1 + 224);
  while ( v17 != (_QWORD *)(a1 + 224) )
  {
    v18 = (__int64)(v17 - 1);
    v17 = (_QWORD *)*v17;
    if ( NtfsIsRollbackStructForFcb((__int64)v16, v18, 0LL) )
      NtfsProcessRollbackStruct(a1, v19, 1LL);
  }
  if ( *(_QWORD *)(a1 + 400) )
    TxfProcessCancelList(a1, 0LL);
  if ( *(_QWORD *)(a1 + 424) )
    TxfProcessTxfFcbCleanupList(a1, 0LL, 0LL, 0LL);
  v20 = *(unsigned int *)(a1 + 16);
  if ( (v20 & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v20, &logsup_c5095, a1, *(_DWORD *)(a1 + 24));
      v20 = *(unsigned int *)(a1 + 16);
    }
    if ( (v20 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      McTemplateU0pd_EtwWriteTransfer(v20, &logsup_c5102, a1, *(_DWORD *)(a1 + 24));
  }
}
