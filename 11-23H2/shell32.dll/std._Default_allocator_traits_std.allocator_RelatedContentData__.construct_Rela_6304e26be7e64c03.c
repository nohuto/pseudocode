/*
 * XREFs of ??$construct@URelatedContentData@@AEBU1@@?$_Default_allocator_traits@V?$allocator@URelatedContentData@@@std@@@std@@SAXAEAV?$allocator@URelatedContentData@@@1@QEAURelatedContentData@@AEBU3@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z
 *     ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Default_allocator_traits<std::allocator<RelatedContentData>>::construct<RelatedContentData,RelatedContentData const &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  std::wstring::wstring(a2, a3);
  return std::wstring::wstring(a2 + 4, a3 + 32);
}
