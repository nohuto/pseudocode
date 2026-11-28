/*
 * XREFs of ArbFreeOrderingList @ 0x1C00592B4
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0058AF0 (ArbBuildAssignmentOrdering.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005C788 (PciRollbackMemoryOrderingLists.c)
 *     PciDestroyArbiters @ 0x1C0064E20 (PciDestroyArbiters.c)
 *     PciApplyBrokenVideoHack @ 0x1C0074A80 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0080460 (ArbDeleteArbiterInstance.c)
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
