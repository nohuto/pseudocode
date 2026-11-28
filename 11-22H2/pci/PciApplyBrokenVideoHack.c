/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C0074A30
 * Callers:
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x1C0056150 (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1C0056914 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 8uLL);
  return result;
}
