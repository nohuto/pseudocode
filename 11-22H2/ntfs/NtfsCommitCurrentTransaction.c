/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00DC460
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E78 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C0232DE4 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000C220 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C000C4C8 (NtfsIsRollbackStructForFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0025574 (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsRaiseLastFlushError @ 0x1C0056CB8 (NtfsRaiseLastFlushError.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     LfsResetUndoTotal @ 0x1C01498F0 (LfsResetUndoTotal.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CC10 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01674F4 (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C017E1E0 (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r14d
  unsigned __int16 *v5; // rdx
  unsigned int *v6; // rcx
  unsigned __int16 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges();
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4803, a1, *(_DWORD *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4810, a1, *(_DWORD *)(a1 + 24));
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v3 = NtfsWriteLog(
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
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
      v6 = (unsigned int *)((char *)v5 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v5 + 24);
    else
      v6 = (unsigned int *)((char *)v5 + *(unsigned int *)(a1 + 24));
    v7 = *v5;
    if ( *v5 > 0x28u )
      v4 = v6[10];
    v8 = v6[8];
    if ( (_DWORD)v8 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v8, -v6[9]);
    NtfsFreeRestartTableIndex(a1, v2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5408), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v10 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v10 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 10768));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v11 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v11 + 12) & 8) != 0 && a1 == v11 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1, v9);
      v12 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), v3, 1, 0LL);
      if ( v7 > 0x28u && v12 != v4 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v13 = *(void **)(a1 + 416);
  if ( v13 )
  {
    TxfCleanupIsoSnapshots(v13);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v14 = *(_QWORD **)(a1 + 272);
  while ( v14 != (_QWORD *)(a1 + 272) )
  {
    v15 = (__int64)(v14 - 1);
    v14 = (_QWORD *)*v14;
    if ( NtfsIsRollbackStructForFcb((__int64)v13, v15, 0LL) )
      NtfsProcessRollbackStruct(a1, v16, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0);
  if ( *(_QWORD *)(a1 + 432) )
    TxfProcessTxfFcbCleanupList(a1, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
      McTemplateU0pd_EtwWriteTransfer((__int64)v13, &logsup_c5143, a1, *(_DWORD *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer((__int64)v13, &logsup_c5150, a1, *(_DWORD *)(a1 + 24));
    }
  }
}
