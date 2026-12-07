/*
 * XREFs of NtfsPreloadAllocationInternal
 * Callers:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsChangeVolumeSize
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFlushStreamThroughCache
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetRetrievalPointers
 *     NtfsInitializeSecurity
 *     NtfsMergeFileRecords2
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsPrepareComplexBuffers
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryFileRegionsAlignment
 *     NtfsQueryRetrievalPointers
 *     NtfsReadRawEncrypted
 *     NtfsReallocateRange
 *     NtfsRenameAttributePriv
 *     NtfsRepairCopiesInternal
 *     NtfsReserveClusters
 *     NtfsRestoreScbSnapshots
 *     NtfsScrubDataInternal
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetEndOfFileInfo
 *     NtfsSetSfioReservation
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsWriteRawEncrypted
 *     TxfInitializeTopsStream
 *     TxfMarkObjectAsClfsLog
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireSharedFcb
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupRealAllocationInternal
 *     NtfsNumberOfRunsInRange
 *     NtfsPurgeCacheSection
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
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
  {
    v12 = 0LL;
  }
  v18 = v12;
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  while ( 1 )
  {
    v13 = v18;
    if ( v18 > a5 )
    {
      break;
    }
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
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != STATUS_CANT_WAIT
          && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
          && IoStatus.Status != STATUS_END_OF_FILE
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0x100C3u);
          Status = IoStatus.Status;
        }
        v15 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(a1, (__int64 *)a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v19, v17) )
    {
      break;
    }
    if ( !v17[0] )
    {
      break;
    }
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v19, v17[0] - 1, &v18, &v21, &v20);
    v18 += v20;
    if ( v18 == v13 )
    {
      break;
    }
    v17[1] = ++v10;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    ClearFlagInterlocked((_DWORD *)(a2 + 192), 0x10000);
  }
  if ( a6 )
  {
    *a6 = v18 - 1;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  return v10;
}
