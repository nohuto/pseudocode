/*
 * XREFs of ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 * Callers:
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<2>(bond::InputBuffer *this, unsigned int a2)
{
  unsigned int v3; // eax

  v3 = bond::detail::checked_multiply<unsigned int>(a2, 1u);
  bond::InputBuffer::Skip(this, v3);
}
