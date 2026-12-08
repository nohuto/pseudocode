/*
 * XREFs of MI_PROTO_FORMAT_COMBINED
 * Callers:
 *     MiBuildForkPte
 *     MiCheckCommitReleaseFromVad
 *     MiComputePageCommitment
 *     MiCountSystemImageCommitment
 *     MiDecommitPages
 *     MiDeleteSystemPagableVm
 *     MiGetPageProtection
 *     MiResolvePageFileFault
 *     MiSharedVaToPartition
 *     MiWalkVaRange
 * Callees:
 *     MiIsPrototypePteVadLookup
 */

bool __fastcall MI_PROTO_FORMAT_COMBINED(unsigned __int64 a1)
{
  __int16 v1; // r8

  return !MiIsPrototypePteVadLookup(a1) && (v1 & 0x800) != 0LL;
}
