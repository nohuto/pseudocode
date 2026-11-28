/*
 * XREFs of ??$_Emplace_reallocate@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregateField@Diagnostics@Microsoft@@QEAU234@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x18010343C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18008A760 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregateField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregateField@Diagnostics@Microsoft@@@0@@Z @ 0x18010357C (--$_Uninitialized_move@PEAUAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Di.c)
 *     ?_Change_array@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregateField@Diagnostics@Microsoft@@_K1@Z @ 0x1801035A8 (-_Change_array@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diag.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::AggregateField>::_Emplace_reallocate<Microsoft::Diagnostics::FieldAggregationMode &,JsonIterator &>(
        __int64 *a1,
        __int64 a2,
        char *a3,
        __m128i *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t size_of; // rax
  char *v15; // rax
  char *v16; // rsi
  __m128i v17; // xmm1
  __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r10
  char *result; // rax
  char *v23; // [rsp+58h] [rbp+10h]

  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 5;
  v10 = 0x7FFFFFFFFFFFFFFLL;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v11 = v9 + 1;
  v12 = (a1[2] - *a1) >> 5;
  v13 = v12 >> 1;
  if ( v12 <= 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v9 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v10);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v23 = v15;
  try
  {
    v16 = &v15[v8 & 0xFFFFFFFFFFFFFFE0uLL];
    v17 = *a4;
    *v16 = *a3;
    *(__m128i *)(v16 + 8) = v17;
    *((_DWORD *)v16 + 6) = *(_DWORD *)(*(_QWORD *)v17.m128i_i64[0]
                                     + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v17, 8))
                                     + 8);
    v18 = a1[1];
    v19 = v15;
    v20 = *a1;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AggregateField *>(v20, a2, v15);
      v19 = v16 + 32;
      v18 = a1[1];
      v20 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::AggregateField *>(v20, v18, v19);
    std::vector<Microsoft::Diagnostics::AggregateField>::_Change_array(a1, v21, v11, v10);
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, 32 * v10);
    throw;
  }
  return result;
}
