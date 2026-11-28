/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x1800DBAC4
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007FA88 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAVActionType@Diagnostics@Microsoft@@$$QEA_K@Z @ 0x18013E08C (--$emplace_back@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diagnostics.c)
 * Callees:
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DBBFC (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18013C5E8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013E0F0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType,unsigned __int64>(
        char **a1,
        char *a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  char *v4; // rdi
  signed __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r14
  char *v13; // r13
  __int64 v14; // rbx
  char *v15; // rdx
  char *v16; // rax
  char *v17; // rcx
  char *v19; // rcx
  __int64 v20; // rax

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = (char *)std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v10, v8);
  v13 = &v12[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  v14 = *a4;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(v13, *a3);
  *((_QWORD *)v13 + 1) = v14;
  v15 = a1[1];
  v16 = *a1;
  v17 = v12;
  if ( v4 == v15 )
  {
    while ( v16 != v15 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v16;
      v17 += 16;
      v16 += 16;
    }
  }
  else
  {
    try
    {
      while ( v16 != v4 )
      {
        *(_OWORD *)v17 = *(_OWORD *)v16;
        v17 += 16;
        v16 += 16;
      }
      v19 = a1[1];
      if ( v4 != v19 )
      {
        v20 = v13 + 16 - v4;
        do
        {
          *(_OWORD *)&v4[v20] = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v19 );
      }
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v12, 16 * v8);
      throw;
    }
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array(a1, v12, v9, v8);
  return v13;
}
