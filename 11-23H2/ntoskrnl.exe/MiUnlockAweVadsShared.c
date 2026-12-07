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

void __fastcall MiUnlockAweVadsShared(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  ExReleaseAutoExpandPushLockShared(a2, 0LL);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery(v4, v3);
  }
}
