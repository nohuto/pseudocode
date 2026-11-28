/*
 * XREFs of ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18013212C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@@Z @ 0x1801322C8 (--$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffere.c)
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z @ 0x180132308 (--$_Get_size_of_n@$0DI@@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r14
  char *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h]

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v8 = 0x492492492492492LL;
  if ( v7 == 0x492492492492492LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<56>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  try
  {
    v15 = &v13[56 * v6];
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *((_QWORD *)v15 + 6) = *(_QWORD *)(a3 + 48);
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *>(v18, a2, v13);
      v17 = v15 + 56;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *>(v18, v16, v17);
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = v14;
    a1[1] = &v14[56 * v9];
    a1[2] = &v14[56 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 56 * v8);
    throw;
  }
  return result;
}
