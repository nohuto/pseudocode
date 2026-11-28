/*
 * XREFs of ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18009FA54
 * Callers:
 *     ??1?$value_common@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A492C (--1-$value_common@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$CompactBin.c)
 * Callees:
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18009FD3C (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 */

__int64 __fastcall bond::Skip<std::string,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  return bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(a1);
}
