/*
 * XREFs of ??$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x18023FC6C
 * Callers:
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240C80 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18001C8E4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800A3574 (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ??$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@0@@Z @ 0x1800A35C4 (--$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbL.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x1800A35E8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVConfigurationType@45@$$QEA_K@Z @ 0x18023FD40 (--$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@-$_Default_al.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  _OWORD *v14; // rbx
  char *v15; // rsi
  _OWORD *v16; // rdx
  _OWORD *v17; // r8
  _OWORD *v18; // rcx
  char *result; // rax
  char *v20; // [rsp+68h] [rbp+10h]

  v7 = (unsigned __int64)a2 - *a1;
  v8 = (__int64)(a1[1] - *a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + 1);
  v12 = std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v11, v10);
  v14 = v12;
  v20 = (char *)v12;
  try
  {
    v15 = (char *)v12 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
      v13,
      v15,
      a3,
      a4);
    v16 = (_OWORD *)a1[1];
    v17 = v14;
    v18 = (_OWORD *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v18, a2, v14);
      v17 = v15 + 16;
      v16 = (_OWORD *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v18, v16, v17);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, (__int64)v14, v9, v10);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 16 * v10);
    throw;
  }
  return result;
}
