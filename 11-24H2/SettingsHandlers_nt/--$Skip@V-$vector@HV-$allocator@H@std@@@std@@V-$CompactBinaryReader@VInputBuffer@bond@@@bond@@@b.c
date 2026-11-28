/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180247C40
 * Callers:
 *     ??1?$value_common@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18024DDC8 (--1-$value_common@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 * Callees:
 *     ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18009FDC0 (--$SkipType@$0M@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 */

_QWORD *__fastcall bond::Skip<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  return bond::CompactBinaryReader<bond::InputBuffer>::SkipType<12>(a1);
}
