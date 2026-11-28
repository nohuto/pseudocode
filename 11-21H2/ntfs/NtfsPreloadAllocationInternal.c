/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C01432D8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0166FF8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0167C00 (NtfsQueryRetrievalPointers.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetSfioReservation @ 0x1C021CBFC (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C022EC18 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02364B8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNumberOfRunsInRange @ 0x1C001E460 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C001E530 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  unsigned int v10; // esi
  __int64 v11; // rdx
  LONGLONG v12; // rax
  LONGLONG v13; // r12
  NTSTATUS Status; // ecx
  NTSTATUS v15; // eax
  ULONG v17[2]; // [rsp+40h] [rbp-78h] BYREF
  LONGLONG v18; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG v20; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17[0] = 0;
  v10 = 0;
  v18 = a4;
  v11 = *(_QWORD *)(a2 + 176);
  v12 = a4;
  if ( (*(_BYTE *)(v11 + 4) & 2) != 0 )
    v12 = 0LL;
  v18 = v12;
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  while ( v18 <= a5 )
  {
    v13 = v18;
    NtfsLookupRealAllocationInternal(a1, a2, a3, v18, &v21, &v20, &v19, v17);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 20) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x100C3u);
          Status = IoStatus.Status;
        }
        v15 = FsRtlNormalizeNtstatus(Status, -1073741591);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v19, v17) )
      break;
    if ( !v17[0] )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v19, v17[0] - 1, &v18, &v21, &v20);
    v18 += v20;
    if ( v18 == v13 )
      break;
    v17[1] = ++v10;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
    ClearFlagInterlocked((_DWORD *)(a2 + 192), 0x10000);
  if ( a6 )
    *a6 = v18 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  return v10;
}
