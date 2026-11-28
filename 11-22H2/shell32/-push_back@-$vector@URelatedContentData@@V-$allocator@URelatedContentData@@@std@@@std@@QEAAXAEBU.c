/*
 * XREFs of ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z @ 0x180150AC0
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FF298 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     ??$construct@URelatedContentData@@AEBU1@@?$_Default_allocator_traits@V?$allocator@URelatedContentData@@@std@@@std@@SAXAEAV?$allocator@URelatedContentData@@@1@QEAURelatedContentData@@AEBU3@@Z @ 0x18014E5EC (--$construct@URelatedContentData@@AEBU1@@-$_Default_allocator_traits@V-$allocator@URelatedConten.c)
 */

char *__fastcall std::vector<RelatedContentData>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  char *result; // rax

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<RelatedContentData>::_Emplace_reallocate<RelatedContentData const &>(a1, v4, a2);
  result = (char *)std::_Default_allocator_traits<std::allocator<RelatedContentData>>::construct<RelatedContentData,RelatedContentData const &>(
                     (__int64)a1,
                     v4,
                     a2);
  a1[1] += 64LL;
  return result;
}
