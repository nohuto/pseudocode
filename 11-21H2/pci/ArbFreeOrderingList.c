/*
 * XREFs of ArbFreeOrderingList @ 0x1C0049B00
 * Callers:
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0049A30 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbBuildAssignmentOrdering @ 0x1C004C560 (ArbBuildAssignmentOrdering.c)
 *     PciDestroyArbiters @ 0x1C0066C70 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0067198 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C0070E40 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C00794C0 (ArbDeleteArbiterInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
