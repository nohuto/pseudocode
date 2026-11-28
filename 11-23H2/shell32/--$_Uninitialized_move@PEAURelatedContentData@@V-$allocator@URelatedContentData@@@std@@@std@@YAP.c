/*
 * XREFs of ??$_Uninitialized_move@PEAURelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@YAPEAURelatedContentData@@QEAU1@0PEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E770
 * Callers:
 *     ??$_Emplace_reallocate@AEBURelatedContentData@@@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAPEAURelatedContentData@@QEAU2@AEBU2@@Z @ 0x18014E62C (--$_Emplace_reallocate@AEBURelatedContentData@@@-$vector@URelatedContentData@@V-$allocator@URela.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E5F4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
 */

RelatedContentData *__fastcall std::_Uninitialized_move<RelatedContentData *>(
        _QWORD *a1,
        _QWORD *a2,
        RelatedContentData *a3)
{
  RelatedContentData *v3; // rbx
  char *v4; // r8
  _QWORD *v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)(a3 - (RelatedContentData *)a1);
    v5 = a1 + 7;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 40) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 32) = 0LL;
      *(_OWORD *)v3 = *(_OWORD *)(v5 - 7);
      *((_OWORD *)v3 + 1) = *(_OWORD *)(v5 - 5);
      *(v5 - 5) = 0LL;
      v3 = (RelatedContentData *)((char *)v3 + 64);
      *(v5 - 4) = 7LL;
      *((_WORD *)v5 - 28) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 24) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 8) = 0LL;
      *(_QWORD *)&v4[(_QWORD)v5] = 0LL;
      *(_OWORD *)((char *)v5 + (_QWORD)v4 - 24) = *(_OWORD *)(v5 - 3);
      *(_OWORD *)((char *)v5 + (_QWORD)v4 - 8) = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      *v5 = 7LL;
      *((_WORD *)v5 - 12) = 0;
      v5 += 8;
    }
    while ( v5 - 7 != a2 );
  }
  std::_Destroy_range<std::allocator<RelatedContentData>>(v3, v3);
  return v3;
}
