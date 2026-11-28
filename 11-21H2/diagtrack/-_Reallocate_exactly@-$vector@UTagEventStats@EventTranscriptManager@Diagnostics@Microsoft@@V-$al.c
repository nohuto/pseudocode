/*
 * XREFs of ?_Reallocate_exactly@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802C153C
 * Callers:
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802B9944 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Reallocate_exactly(
        __int64 a1)
{
  __int64 v2; // rdi
  size_t size_of; // rax
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v10; // [rsp+38h] [rbp+10h]

  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  size_of = std::_Get_size_of_n<8>(7uLL);
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v5 = v4;
  v10 = v4;
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v6 = v2;
    v7 = (__int64)v5;
    v8 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v10, 0x38uLL);
    throw;
  }
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Change_array(v8, v7, v6, 7LL);
}
