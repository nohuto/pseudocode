/*
 * XREFs of ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F0470
 * Callers:
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F8E6C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801637CC (--$_Destroy_range@V-$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 *     ??$_Uninitialized_move@PEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802F12F4 (--$_Uninitialized_move@PEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r15
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  char *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = &v12[40 * v5];
  try
  {
    *(_DWORD *)v14 = *(_DWORD *)a3;
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *((_QWORD *)v14 + 4) = 0LL;
    *(_OWORD *)(v14 + 8) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v14 + 24) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v20 = (__int64)v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription *>(v17, a2, v12);
      v20 = (__int64)v13;
      v16 = v14 + 40;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[40 * v8];
    a1[2] = (__int64)&v13[40 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
      v20,
      (__int64)(v14 + 40));
    std::_Deallocate<16,0>(v19, 40 * v7);
    throw;
  }
  return result;
}
