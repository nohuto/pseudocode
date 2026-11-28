/*
 * XREFs of ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x18014F114
 * Callers:
 *     __lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()_::_1_::dtor$38 @ 0x180158DA2 (__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_--operator()_--_1_--dtor$38.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1805FC544 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1806125CC (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$5 @ 0x180612D88 (_CDesktopWallpaper--_SetSpotlightContent_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E5F4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
 */

void __fastcall std::vector<RelatedContentData>::~vector<RelatedContentData>(__int64 a1)
{
  RelatedContentData *v2; // rcx

  v2 = *(RelatedContentData **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<RelatedContentData>>(v2, *(RelatedContentData **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
