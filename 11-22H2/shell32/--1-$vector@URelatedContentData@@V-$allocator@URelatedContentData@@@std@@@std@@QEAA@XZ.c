/*
 * XREFs of ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x18014E904
 * Callers:
 *     __lambda_32377bb77ccf2491131196239c5ec494_::operator()_::_1_::dtor$38 @ 0x180158432 (__lambda_32377bb77ccf2491131196239c5ec494_--operator()_--_1_--dtor$38.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1805FCF44 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180612FF4 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$5 @ 0x1806137D7 (_CDesktopWallpaper--_SetSpotlightContent_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014DDE4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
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
