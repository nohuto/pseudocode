/*
 * XREFs of MiReturnFullProcessCommitment
 * Callers:
 *     MiCloneVads
 *     MiCommitExistingVad
 *     MiCopyToUserVa
 *     MiDeleteVadBitmap
 *     MiFreeLargePageView
 *     MiMakeHyperRangeAccessible
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeAndLockPages
 *     MiProtectPrivateMemory
 *     MiReturnPageTablePageCommitment
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MmProbeAndLockPages
 * Callees:
 *     MiGetProcessPartition
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 */

signed __int64 __fastcall MiReturnFullProcessCommitment(ULONG_PTR a1, unsigned __int64 a2)
{
  __int64 ProcessPartition; // rax
  __int64 v5; // r8
  __int64 v6; // r9

  ProcessPartition = MiGetProcessPartition(a1);
  MiReturnCommit(ProcessPartition, a2, v5, v6);
  return MiReturnFullProcessCharges(a1, a2);
}
