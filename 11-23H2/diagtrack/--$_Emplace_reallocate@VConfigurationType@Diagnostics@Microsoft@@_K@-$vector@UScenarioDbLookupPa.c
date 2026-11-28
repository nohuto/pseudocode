/*
 * XREFs of ??$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x1802488DC
 * Callers:
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180249AF8 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800BA944 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DC0CC (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18013BEB8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVConfigurationType@45@$$QEA_K@Z @ 0x180248A58 (--$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@-$_Default_al.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  char *v15; // rsi
  char *v16; // rdx
  char *v17; // rcx
  _OWORD *v18; // rax
  char *v19; // rcx
  __int64 v20; // rax
  char *result; // rax
  char *v22; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+60h] [rbp+8h]

  v6 = a2;
  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v23 = v9 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v9 + 1);
  v12 = (char *)std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v11, v10);
  v14 = (__int64)v12;
  try
  {
    v15 = &v12[v8 & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
      v13,
      v15,
      a3,
      a4,
      v12);
    v16 = a1[1];
    v17 = *a1;
    v18 = (_OWORD *)v14;
    if ( v6 == v16 )
    {
      while ( v17 != v16 )
      {
        *v18++ = *(_OWORD *)v17;
        v17 += 16;
      }
    }
    else
    {
      while ( v17 != v6 )
      {
        *v18++ = *(_OWORD *)v17;
        v17 += 16;
      }
      v19 = a1[1];
      if ( v6 != v19 )
      {
        v20 = v15 + 16 - v6;
        do
        {
          *(_OWORD *)&v6[v20] = *(_OWORD *)v6;
          v6 += 16;
        }
        while ( v6 != v19 );
      }
    }
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v14, v23, v10);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, 16 * v10);
    throw;
  }
  return result;
}
