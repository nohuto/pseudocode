/*
 * XREFs of ??$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA?AV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@XZ @ 0x180171B14
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x180172984 (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x180172BFC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<tip2::details::AppSessionEnrichedAggregate,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Common::GlobalHeap::Alloc(0x28uLL, &v4);
  v2 = v4;
  if ( v4 )
  {
    *((_OWORD *)v4 + 1) = 0LL;
    v2[4] = 0LL;
    *(_OWORD *)v2 = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
  }
  *a1 = v2;
  return a1;
}
