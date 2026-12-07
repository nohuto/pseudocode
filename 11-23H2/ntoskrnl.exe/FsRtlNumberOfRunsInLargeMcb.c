/*
 * XREFs of FsRtlNumberOfRunsInLargeMcb
 * Callers:
 *     FsRtlNumberOfRunsInMcb
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 */

ULONG __stdcall FsRtlNumberOfRunsInLargeMcb(PLARGE_MCB Mcb)
{
  ULONG PairCount; // ebx

  ExAcquireFastMutex(Mcb->GuardedMutex);
  PairCount = Mcb->BaseMcb.PairCount;
  ExReleaseFastMutex(Mcb->GuardedMutex);
  return PairCount;
}
