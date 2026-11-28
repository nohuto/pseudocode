/*
 * XREFs of ?_Change_array@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@AEAAXQEAURelatedContentData@@_K1@Z @ 0x18015117C
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z @ 0x18014E62C (--$_Emplace_reallocate@AEBURelatedContentData@@@-$vector@URelatedContentData@@V-$allocator@URela.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E5F4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
 */

void __fastcall std::vector<RelatedContentData>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  RelatedContentData *v6; // rcx

  v6 = *(RelatedContentData **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<RelatedContentData>>(v6, *(RelatedContentData **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + (a3 << 6);
  *(_QWORD *)(a1 + 16) = a2 + (a4 << 6);
}
