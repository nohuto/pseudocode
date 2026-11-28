/*
 * XREFs of ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016B1C0
 * Callers:
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18003E000 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A6E2C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CCC70 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x180129B18 (--$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupPair@Dia.c)
 * Callees:
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800A3574 (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ??$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@0@@Z @ 0x1800A35C4 (--$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbL.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x1800A35E8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  _OWORD *v14; // rdx
  char *v15; // r8
  _OWORD *v16; // rcx
  __int64 v17; // r10
  char *result; // rax
  char *v19; // [rsp+58h] [rbp+10h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v7 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = (char *)std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v10, v8);
  v19 = v12;
  try
  {
    v13 = &v12[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_OWORD *)v13 = *a3;
    v14 = (_OWORD *)a1[1];
    v15 = v12;
    v16 = (_OWORD *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v16, a2, v12);
      v15 = v13 + 16;
      v14 = (_OWORD *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v16, v14, v15);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v17, v9, v8);
    result = v13;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, 16 * v8);
    throw;
  }
  return result;
}
