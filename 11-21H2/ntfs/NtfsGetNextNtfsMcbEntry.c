/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x1C001E530
 * Callers:
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsIsRangeAllocated @ 0x1C0154564 (NtfsIsRangeAllocated.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0167C00 (NtfsQueryRetrievalPointers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C022EC18 (NtfsQueryFileRegionsAlignment.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsGetNextNtfsMcbEntry(
        __int64 a1,
        __int64 *a2,
        ULONG a3,
        LONGLONG *a4,
        LONGLONG *Lbn,
        PLONGLONG SectorCount)
{
  __int64 v10; // rdi
  __int64 v11; // r8
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v17; // [rsp+60h] [rbp+8h]

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v17 = v11;
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  v12 = 0;
  if ( v10 )
  {
    if ( a3 == -1 )
    {
      v15 = *(_QWORD *)(v10 + 32);
      if ( v15 == *(_QWORD *)(a1 + 24) - 32LL + 32LL * *(unsigned int *)(a1 + 12) )
        goto LABEL_18;
      v10 = *(_QWORD *)(v15 + 48);
      *a2 = v10;
      a3 = 0;
    }
    if ( v10 )
    {
      if ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 40), a3, a4, Lbn, SectorCount) )
      {
        *a4 += **(_QWORD **)(v10 + 32);
      }
      else
      {
        if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a4, Lbn) )
        {
          v13 = *a4;
        }
        else
        {
          *a4 = -1LL;
          v13 = -1LL;
        }
        v14 = **(_QWORD **)(v10 + 32) + v13 + 1;
        *a4 = v14;
        if ( v14 > *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) || a3 > FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v10 + 40)) )
          goto LABEL_9;
        *Lbn = -1LL;
        *SectorCount = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) - *a4 + 1;
      }
      v12 = 1;
LABEL_9:
      v11 = v17;
    }
  }
LABEL_18:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return v12;
}
