/*
 * XREFs of ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z
 *     ??$construct@URelatedContentData@@AEBU1@@?$_Default_allocator_traits@V?$allocator@URelatedContentData@@@std@@@std@@SAXAEAV?$allocator@URelatedContentData@@@1@QEAURelatedContentData@@AEBU3@@Z
 */

_QWORD *__fastcall std::vector<RelatedContentData>::push_back(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *result; // rax

  v4 = (_QWORD *)a1[1];
  if ( v4 == (_QWORD *)a1[2] )
  {
    return std::vector<RelatedContentData>::_Emplace_reallocate<RelatedContentData const &>(a1, v4, a2);
  }
  result = std::_Default_allocator_traits<std::allocator<RelatedContentData>>::construct<RelatedContentData,RelatedContentData const &>(
             (__int64)a1,
             v4,
             a2);
  a1[1] += 64LL;
  return result;
}
