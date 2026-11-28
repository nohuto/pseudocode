/*
 * XREFs of ArbFreeOrderingList @ 0x1C0056914
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0056150 (ArbBuildAssignmentOrdering.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005C518 (PciRollbackMemoryOrderingLists.c)
 *     PciDestroyArbiters @ 0x1C0064DC4 (PciDestroyArbiters.c)
 *     PciApplyBrokenVideoHack @ 0x1C0074A30 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0080410 (ArbDeleteArbiterInstance.c)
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
