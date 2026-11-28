/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C01540D8
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C0153530 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

char *__fastcall NtfsGetDelayedAllocation(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12137u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 74039LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)v3, PoolType, 1u);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(v3 + 40), PoolType, 1u);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
