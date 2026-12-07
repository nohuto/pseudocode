/*
 * XREFs of NtfsAddDelayedAllocation
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsPreAllocateClusters
 *     NtfsReallocateRange
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsGetDelayedAllocation
 *     NtfsProtectClusters
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnprotectClusters
 */

__int64 __fastcall NtfsAddDelayedAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // r13
  char v10; // r15
  char v11; // r12
  char *DelayedAllocation; // rax
  LONGLONG v13; // r14
  NTSTATUS v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char v20; // [rsp+30h] [rbp-38h]
  char v21; // [rsp+31h] [rbp-37h]

  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v21 = 0;
  v11 = 0;
  v20 = 0;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    DelayedAllocation = NtfsGetDelayedAllocation((_LIST_ENTRY *)a1);
    *(_QWORD *)(a1 + 184) = DelayedAllocation;
    *((_QWORD *)DelayedAllocation + 10) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 184) + 88LL) = *(_QWORD *)(a1 + 104);
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 72), 0);
    v10 = 1;
    v21 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((_QWORD *)a1, a3, v13, *(_QWORD *)(a1 + 184));
  if ( Lbn != -1 )
  {
    v11 = NtfsProtectClusters((_LIST_ENTRY *)a1, v9, Lbn, a4);
    v20 = v11;
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != STATUS_MORE_PROCESSING_REQUIRED
          && v14 != STATUS_END_OF_FILE
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v14, 0x1220Au);
        }
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 74250LL);
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 184);
        if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
        {
          *(_QWORD *)(v15 + 64) = a3;
        }
        v16 = *(_QWORD *)(a1 + 184);
        if ( v13 > *(_QWORD *)(v16 + 72) )
        {
          *(_QWORD *)(v16 + 72) = v13;
        }
      }
      goto LABEL_38;
    }
    goto LABEL_27;
  }
  v14 = FsRtlAddBaseMcbEntryEx(*(PBASE_MCB *)(a1 + 184), a3, a3, a4);
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != STATUS_MORE_PROCESSING_REQUIRED
      && v14 != STATUS_END_OF_FILE
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v14, 0x121E0u);
    }
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 74208LL);
LABEL_27:
    v14 = STATUS_ALREADY_COMMITTED;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x121FFu);
    }
    v10 = v21;
    v11 = v20;
    goto LABEL_38;
  }
  v17 = *(_QWORD *)(a1 + 184);
  if ( a3 < *(_QWORD *)(v17 + 24) || *(_QWORD *)(v17 + 32) == -1LL )
  {
    *(_QWORD *)(v17 + 24) = a3;
  }
  v18 = *(_QWORD *)(a1 + 184);
  if ( v13 > *(_QWORD *)(v18 + 32) )
  {
    *(_QWORD *)(v18 + 32) = v13;
  }
LABEL_38:
  if ( v14 < 0 && v11 )
  {
    NtfsUnprotectClusters(v9, Lbn, a4);
  }
  if ( v10 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 176LL), 0);
  }
  return (unsigned int)v14;
}
