/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801F1174
 * Callers:
 *     ??1?$value_common@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801F7F94 (--1-$value_common@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::Skip<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1, 11);
}
