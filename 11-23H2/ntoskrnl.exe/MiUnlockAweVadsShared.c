/*
 * XREFs of MiUnlockAweVadsShared
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiDeletePagablePteRange
 *     MiFreePhysicalPages
 *     MiLockAweVadsShared
 *     MiProtectAweRegion
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     ExReleaseAutoExpandPushLockShared
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAweVadsShared(struct _KTHREAD *a1, ULONG_PTR a2)
{
  ExReleaseAutoExpandPushLockShared(a2, 0LL);
  if ( a1->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
