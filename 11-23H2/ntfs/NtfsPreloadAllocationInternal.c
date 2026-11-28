/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C00F6998
 * Callers:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetSparse @ 0x1C014169C (NtfsSetSparse.c)
 *     NtfsReallocateRange @ 0x1C0153B30 (NtfsReallocateRange.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645E0 (NtfsQueryAllocatedRanges.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0176238 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176DFC (NtfsQueryRetrievalPointers.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9B4 (NtfsGetAllocatedClustersCount.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF930 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetSfioReservation @ 0x1C0226018 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C0237A38 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C0239230 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C023E8A4 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C023F5A8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsNumberOfRunsInRange @ 0x1C000E01C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  unsigned int v10; // esi
  __int64 v11; // rdx
  LONGLONG v12; // rax
  LONGLONG v13; // r14
  NTSTATUS Status; // ecx
  NTSTATUS v15; // eax
  ULONG v17[3]; // [rsp+44h] [rbp-74h] BYREF
  LONGLONG v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v20; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v21; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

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
  while ( 1 )
  {
    v13 = v18;
    if ( v18 > a5 )
      break;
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
