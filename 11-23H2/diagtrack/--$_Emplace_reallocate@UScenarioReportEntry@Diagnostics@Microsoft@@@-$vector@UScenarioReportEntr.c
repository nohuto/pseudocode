/*
 * XREFs of ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802E88B8
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802ECBDC (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x180164D90 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1802E8770 (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1802E9824 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 *     ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802E98B0 (--$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$al.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rdi
  char *v15; // r14
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rcx
  char *result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v7 = 0x249249249249249LL;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<112>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v12;
  v20 = v12;
  v15 = &v12[112 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>::construct<Microsoft::Diagnostics::ScenarioReportEntry,Microsoft::Diagnostics::ScenarioReportEntry>(
      v13,
      v15,
      a3);
    v21 = (__int64)v15;
    v16 = a1[1];
    v17 = v14;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *>(v18, a2, v14);
      v21 = (__int64)v14;
      v17 = v15 + 112;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = (__int64)v14;
    a1[1] = (__int64)&v14[112 * v8];
    a1[2] = (__int64)&v14[112 * v7];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(v21, (__int64)(v15 + 112));
    std::_Deallocate<16,0>(v20, 112 * v7);
    throw;
  }
  return result;
}
