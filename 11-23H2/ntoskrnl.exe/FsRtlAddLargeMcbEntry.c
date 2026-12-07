/*
 * XREFs of FsRtlAddLargeMcbEntry
 * Callers:
 *     FsRtlAddMcbEntry
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlAddBaseMcbEntryEx
 */

BOOLEAN __stdcall FsRtlAddLargeMcbEntry(PLARGE_MCB Mcb, LONGLONG Vbn, LONGLONG Lbn, LONGLONG SectorCount)
{
  ExAcquireFastMutex(Mcb->GuardedMutex);
  LOBYTE(SectorCount) = FsRtlAddBaseMcbEntryEx(&Mcb->BaseMcb, Vbn, Lbn, SectorCount) >= 0;
  ExReleaseFastMutex(Mcb->GuardedMutex);
  return SectorCount;
}
