/*
 * XREFs of NtfsGetDelayedAllocation
 * Callers:
 *     NtfsAddDelayedAllocation
 * Callees:
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char *__fastcall NtfsGetDelayedAllocation(_LIST_ENTRY *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12137u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 74039LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)v3, PoolType, 1u);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(v3 + 40), PoolType, 1u);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
