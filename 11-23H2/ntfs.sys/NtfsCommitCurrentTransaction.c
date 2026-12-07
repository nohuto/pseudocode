/*
 * XREFs of NtfsCommitCurrentTransaction
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCleanupTransaction
 *     NtfsCommonCreate
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsConsolidateAllFileRecords
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeQuotaIndex
 *     NtfsOffloadUpdateScb
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsQueryDirectory
 *     NtfsRearrangeFile
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsShuffleFile
 *     NtfsShutdownVolume
 *     NtfsUpgradeFileSecurity
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     LfsResetUndoTotal
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsFreeRestartTableIndex
 *     NtfsIsRollbackStructForFcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsProcessRollbackStruct
 *     NtfsProcessUsnRecordsForCommit
 *     NtfsRaiseLastFlushError
 *     NtfsUpdateScbSnapshots
 *     NtfsWriteLog
 *     NtOfsPostNewLength
 *     TxfCleanupIsoSnapshots
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupList
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 QuadPart; // rbx
  int v4; // r14d
  unsigned __int16 *v5; // rdx
  _DWORD *v6; // rcx
  unsigned __int16 v7; // r15
  int v8; // edx
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rdx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
  {
    NtfsPersistStorageReserveChanges(a1);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4796, a1, *(_DWORD *)(a1 + 24));
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4803, a1, *(_DWORD *)(a1 + 24));
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    QuadPart = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    {
      QuadPart = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v2 + 48),
                   0LL,
                   27,
                   0LL,
                   0,
                   1,
                   (unsigned __int64 *)&NtfsLarge0.QuadPart,
                   0,
                   0LL,
                   *(_DWORD *)(a1 + 20),
                   *(int *)(a1 + 20) >> 2,
                   0).QuadPart;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
    {
      v6 = (_DWORD *)((char *)v5 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v5 + 24);
    }
    else
    {
      v6 = (_DWORD *)((char *)v5 + *(unsigned int *)(a1 + 24));
    }
    v7 = *v5;
    if ( *v5 > 0x28u )
    {
      v4 = v6[10];
    }
    v8 = v6[8];
    if ( v8 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v8, -v6[9]);
    }
    NtfsFreeRestartTableIndex(a1, v2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v2 + 5408), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v9 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v9 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 10768));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v10 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v10 + 12) & 8) != 0 && a1 == v10 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1);
      v11 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), QuadPart, 1, 0LL);
      if ( v7 > 0x28u && v11 != v4 )
      {
        NtfsRaiseLastFlushError((_LIST_ENTRY *)a1);
      }
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v12 = *(_QWORD **)(a1 + 416);
  if ( v12 )
  {
    TxfCleanupIsoSnapshots(v12);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v13 = *(_QWORD **)(a1 + 272);
  while ( v13 != (_QWORD *)(a1 + 272) )
  {
    v14 = (__int64)(v13 - 1);
    v13 = (_QWORD *)*v13;
    if ( NtfsIsRollbackStructForFcb((__int64)v12, v14, 0LL) )
    {
      NtfsProcessRollbackStruct(a1, v15, 1);
    }
  }
  if ( *(_QWORD *)(a1 + 408) )
  {
    TxfProcessCancelList(a1, 0);
  }
  if ( *(_QWORD *)(a1 + 432) )
  {
    TxfProcessTxfFcbCleanupList(a1, 0, 0, 0);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer((__int64)v12, &logsup_c5136, a1, *(_DWORD *)(a1 + 24));
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer((__int64)v12, &logsup_c5143, a1, *(_DWORD *)(a1 + 24));
    }
  }
}
