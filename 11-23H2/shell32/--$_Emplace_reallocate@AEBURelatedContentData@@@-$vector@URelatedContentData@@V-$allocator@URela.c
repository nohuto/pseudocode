/*
 * XREFs of ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z @ 0x18014E62C
 * Callers:
 *     ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z @ 0x1801512D0 (-push_back@-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBU.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ @ 0x18010A888 (-_Xlength@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVi.c)
 *     ??$_Uninitialized_move@PEAURelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@YAPEAURelatedContentData@@QEAU1@0PEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E770 (--$_Uninitialized_move@PEAURelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@YAP.c)
 *     ??$construct@URelatedContentData@@AEBU1@@?$_Default_allocator_traits@V?$allocator@URelatedContentData@@@std@@@std@@SAXAEAV?$allocator@URelatedContentData@@@1@QEAURelatedContentData@@AEBU3@@Z @ 0x18014EDFC (--$construct@URelatedContentData@@AEBU1@@-$_Default_allocator_traits@V-$allocator@URelatedConten.c)
 *     ?_Change_array@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@AEAAXQEAURelatedContentData@@_K1@Z @ 0x18015117C (-_Change_array@-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@AEAAX.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x18024D9A0 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<RelatedContentData>::_Emplace_reallocate<RelatedContentData const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  __int64 v12; // rcx
  RelatedContentData *v13; // rsi
  char *v14; // r14
  __int64 v15; // rdx
  RelatedContentData *v16; // r8
  __int64 v17; // rcx
  __int64 v19; // rcx
  RelatedContentData *v20; // [rsp+70h] [rbp+8h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<64>(v7);
  v13 = (RelatedContentData *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  try
  {
    std::_Default_allocator_traits<std::allocator<RelatedContentData>>::construct<RelatedContentData,RelatedContentData const &>(
      v12,
      v14,
      a3);
    v20 = (RelatedContentData *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<RelatedContentData *>(v17, a2, v13);
      v20 = v13;
      v16 = (RelatedContentData *)(v14 + 64);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<RelatedContentData *>(v17, v15, v16);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<RelatedContentData>>(v20, (RelatedContentData *)(v14 + 64));
    std::allocator<RelatedContentData>::deallocate(v19, v13, v7);
    throw;
  }
  std::vector<RelatedContentData>::_Change_array(a1, v13, v8, v7, v13);
  return v14;
}
