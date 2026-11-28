/*
 * XREFs of PciApplyBrokenVideoHack @ 0x1C0070E40
 * Callers:
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbFreeOrderingList @ 0x1C0049B00 (ArbFreeOrderingList.c)
 *     ArbBuildAssignmentOrdering @ 0x1C004C560 (ArbBuildAssignmentOrdering.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, (__int64)L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 8uLL);
  return result;
}
