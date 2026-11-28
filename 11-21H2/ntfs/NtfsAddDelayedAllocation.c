/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C0155548
 * Callers:
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProtectClusters @ 0x1C00282E8 (NtfsProtectClusters.c)
 *     NtfsUnprotectClusters @ 0x1C00284B0 (NtfsUnprotectClusters.c)
 *     NtfsGetDelayedAllocation @ 0x1C01558DC (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // r13
  char v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  LONGLONG v13; // r14
  NTSTATUS v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  char v18; // [rsp+31h] [rbp-37h]

  v9 = a1[12];
  v10 = 0;
  v18 = 0;
  v11 = 0;
  if ( !a1[23] )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    a1[23] = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(a1[23] + 88LL) = a1[13];
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
    v10 = 1;
    v18 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[23]);
  if ( Lbn == -1 )
  {
    v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[23], a3, a3, a4);
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && v14 != -1073741807
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 0x121E0u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 74208LL);
    }
    v16 = a1[23];
    if ( a3 < *(_QWORD *)(v16 + 24) || *(_QWORD *)(v16 + 32) == -1LL )
    {
      *(_QWORD *)(v16 + 24) = a3;
      v16 = a1[23];
    }
    if ( v13 > *(_QWORD *)(v16 + 32) )
      *(_QWORD *)(v16 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[23] + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 0x1220Au);
        }
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 74250LL);
      }
      v15 = a1[23];
      if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
      {
        *(_QWORD *)(v15 + 64) = a3;
        v15 = a1[23];
      }
      if ( v13 > *(_QWORD *)(v15 + 72) )
        *(_QWORD *)(v15 + 72) = v13;
    }
    else
    {
      v14 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x121FFu);
      v10 = v18;
      v11 = 0;
    }
  }
  if ( v14 < 0 && v11 )
    NtfsUnprotectClusters(v9, Lbn, a4);
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 176LL), 0);
  return (unsigned int)v14;
}
