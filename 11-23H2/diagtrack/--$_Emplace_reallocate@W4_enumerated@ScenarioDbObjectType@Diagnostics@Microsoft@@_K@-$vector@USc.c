/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1800DBE60
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180096C20 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DC0CC (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18013BEB8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        _QWORD *a1,
        _OWORD *a2,
        _WORD *a3,
        __int64 *a4)
{
  _OWORD *v6; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r10
  unsigned __int64 v15; // rsi
  __int64 v16; // rdx
  _OWORD *v17; // rdx
  _OWORD *v18; // rax
  _OWORD *v19; // rcx
  _OWORD *v21; // rcx
  __int64 v22; // rax

  v6 = a2;
  v8 = (unsigned __int64)a2 - *a1;
  v9 = (__int64)(a1[1] - *a1) >> 4;
  v10 = 0xFFFFFFFFFFFFFFFLL;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v11 = v9 + 1;
  v12 = (__int64)(a1[2] - *a1) >> 4;
  v13 = v12 >> 1;
  if ( v12 <= 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v9 + 1;
  }
  v14 = std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v12, v10);
  v15 = v14 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  v16 = *a4;
  *(_WORD *)v15 = *a3;
  *(_QWORD *)(v15 + 8) = v16;
  v17 = (_OWORD *)a1[1];
  v18 = (_OWORD *)*a1;
  v19 = (_OWORD *)v14;
  if ( v6 == v17 )
  {
    while ( v18 != v17 )
      *v19++ = *v18++;
  }
  else
  {
    while ( v18 != v6 )
      *v19++ = *v18++;
    v21 = (_OWORD *)a1[1];
    if ( v6 != v21 )
    {
      v22 = v15 + 16 - (_QWORD)v6;
      do
      {
        *(_OWORD *)((char *)v6 + v22) = *v6;
        ++v6;
      }
      while ( v6 != v21 );
    }
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array(a1, v14, v11, v10);
  return v15;
}
