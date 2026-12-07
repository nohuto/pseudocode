/*
 * XREFs of FsRtlTruncateLargeMcb
 * Callers:
 *     FsRtlTruncateMcb
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlTruncateBaseMcb
 */

void __stdcall FsRtlTruncateLargeMcb(PLARGE_MCB Mcb, LONGLONG Vbn)
{
  ExAcquireFastMutex(Mcb->GuardedMutex);
  FsRtlTruncateBaseMcb(&Mcb->BaseMcb, Vbn);
  ExReleaseFastMutex(Mcb->GuardedMutex);
}
