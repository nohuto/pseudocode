/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970
 * Callers:
 *     NtfsPrefetchIndex @ 0x1C000D730 (NtfsPrefetchIndex.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F74A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F7830 (NtfsBuildMappingPairs.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsGetNextHoleToFill @ 0x1C015101C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0151228 (NtfsCountClustersToFill.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsIsRangeAllocated @ 0x1C0165108 (NtfsIsRangeAllocated.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176740 (NtfsTagFileForStorageNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176E2C (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9E4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC57C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C0237C38 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C688 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C023EAA4 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     RedoPass @ 0x1C0258190 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        __int64 a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rbp
  __int64 v11; // rbx
  unsigned int v12; // eax
  int v13; // edx
  unsigned int v14; // esi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  PLONGLONG v19; // r12
  PLONGLONG v20; // r13
  __int64 *v21; // rax
  __int64 *v23; // rax
  PSLIST_ENTRY i; // rdx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  PULONG v28; // rdi
  _WORD *v29; // rcx
  PSLIST_ENTRY *v30; // rax
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v32; // [rsp+98h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+A0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 12) - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = (v13 + v12) >> 1;
      v15 = 32LL * v14;
      v16 = *(_QWORD *)(v15 + v11);
      if ( v16 <= a2 || !v14 )
        break;
      v13 = v14 - 1;
    }
    if ( *(_QWORD *)(v15 + v11 + 8) >= a2 || v14 == *(_DWORD *)(a1 + 12) - 1 )
      break;
    v12 = v14 + 1;
  }
  v17 = *(_QWORD *)(v15 + v11 + 16);
  if ( v17 )
  {
    v18 = *(_QWORD **)(v17 + 32);
    if ( a2 <= v18[1] && a2 >= *v18 )
    {
      v19 = SectorCountFromStartingLbn;
      v20 = StartingLbn;
      if ( !FsRtlLookupBaseMcbEntry(
              (PBASE_MCB)(v17 + 40),
              a2 - v16,
              Lbn,
              SectorCountFromLbn,
              StartingLbn,
              SectorCountFromStartingLbn,
              Index) )
      {
        if ( Lbn )
          *Lbn = -1LL;
        if ( SectorCountFromLbn )
          *SectorCountFromLbn = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v15 + 8) - a2 + 1;
        if ( v20 )
          *v20 = -1LL;
        v28 = Index;
        if ( Index )
          *v28 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v17 + 40));
        if ( v19 )
        {
          *v19 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v14 + 8)
               - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v14)
               + 1LL;
          if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v17 + 40)) )
          {
            Vbn = 0LL;
            v32 = 0LL;
            FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v17 + 40), &Vbn, &v32);
            *v19 += -1 - Vbn;
          }
        }
      }
      v21 = a7;
      if ( a7 )
      {
        *a7 = v17;
        if ( !v14 )
          *v21 = 1LL;
      }
      if ( !*(_QWORD *)(v17 + 8)
        || PoolType != PagedPool
        || (__int64)((unsigned int)dword_1C00A7EB0 * (MEMORY[0xFFFFF78000000320] - *(_QWORD *)(v17 + 16))) < 30000000
        || !KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        goto LABEL_12;
      }
      for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            i;
            i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
      {
        v29 = (_WORD *)*((_QWORD *)&i[1].Next + 1);
        if ( v29[5] != 1 || (*(_DWORD *)(*(_QWORD *)v29 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)&i->Next + 1) = 0LL;
        }
        else
        {
          i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
          v30 = (PSLIST_ENTRY *)qword_1C00A7A28;
          if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
            goto LABEL_55;
          ++NtfsMcbCurrentLevel;
          i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
          *((_QWORD *)&i->Next + 1) = v30;
          *v30 = i;
          qword_1C00A7A28 = (__int64)i;
        }
      }
      if ( *(_WORD *)(a1 + 10) == 1 )
      {
        v25 = *(_QWORD **)(v17 + 8);
        if ( v25 )
        {
          v26 = *(_QWORD *)v17;
          if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v25 != v17 )
            goto LABEL_55;
          --NtfsMcbCurrentLevel;
          *v25 = v26;
          *(_QWORD *)(v26 + 8) = v25;
          *(_QWORD *)(v17 + 8) = 0LL;
        }
        if ( *(_WORD *)(a1 + 10) == 1 && (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) == 0 )
        {
          *(_QWORD *)(v17 + 16) = MEMORY[0xFFFFF78000000320];
          v27 = (__int64 *)qword_1C00A7A28;
          if ( *(PVOID **)qword_1C00A7A28 == &NtfsMcbLruQueue )
          {
            ++NtfsMcbCurrentLevel;
            *(_QWORD *)v17 = &NtfsMcbLruQueue;
            *(_QWORD *)(v17 + 8) = v27;
            *v27 = v17;
            qword_1C00A7A28 = v17;
LABEL_30:
            KeReleaseGuardedMutex(&NtfsMcbMutex);
LABEL_12:
            ExReleaseAutoExpandPushLockShared(v10, 0LL);
            return 1;
          }
LABEL_55:
          __fastfail(3u);
        }
      }
      *(_QWORD *)(v17 + 8) = 0LL;
      goto LABEL_30;
    }
  }
  v23 = a7;
  if ( a7 )
  {
    *a7 = v17;
    if ( !v14 )
      *v23 = 1LL;
  }
  ExReleaseAutoExpandPushLockShared(v10, 0LL);
  return 0;
}
