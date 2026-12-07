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

bool __fastcall MI_PROTO_FORMAT_COMBINED(unsigned __int64 a1, __int64 a2)
{
  __int16 v2; // r8

  return !MiIsPrototypePteVadLookup(a1, a2, a1) && (v2 & 0x800) != 0LL;
}
