/*
 * XREFs of ??$construct@URelatedContentData@@AEBU1@@?$_Default_allocator_traits@V?$allocator@URelatedContentData@@@std@@@std@@SAXAEAV?$allocator@URelatedContentData@@@1@QEAURelatedContentData@@AEBU3@@Z @ 0x18014EDFC
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z @ 0x18014E62C (--$_Emplace_reallocate@AEBURelatedContentData@@@-$vector@URelatedContentData@@V-$allocator@URela.c)
 *     ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z @ 0x1801512D0 (-push_back@-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBU.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180339B38 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<RelatedContentData>>::construct<RelatedContentData,RelatedContentData const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::wstring::wstring(a2, a3);
  return std::wstring::wstring(a2 + 32, a3 + 32);
}
