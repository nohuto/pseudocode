/*
 * XREFs of ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x1800E1750
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbp
  size_t size_of; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = *(__int64 **)(a1 + 32);
  v4 = *(__int64 **)(a1 + 40);
  if ( v3 != v4 )
  {
    size_of = std::_Get_size_of_n<8>(v4 - v3);
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a2 = v6;
    a2[1] = v6;
    a2[2] = &v6[v4 - v3];
    v7 = (_QWORD *)*a2;
    do
    {
      v8 = *v3++;
      *v7++ = v8;
    }
    while ( v3 != v4 );
    a2[1] = v7;
  }
  return a2;
}
