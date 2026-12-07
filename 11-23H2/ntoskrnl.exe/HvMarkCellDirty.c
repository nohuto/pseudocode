/*
 * XREFs of HvMarkCellDirty
 * Callers:
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCreateTombstone
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpSetSecurityDescriptorInfo
 *     CmRenameKey
 * Callees:
 *     HvpMarkCellDirty
 */

__int64 __fastcall HvMarkCellDirty(ULONG_PTR a1, ULONG_PTR a2, char a3)
{
  return HvpMarkCellDirty(a1, a2, a3, 0);
}
