/*
 * XREFs of ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18006A9E8
 * Callers:
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180069ED8 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006A160 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006ADEC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800936F0 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DC0CC (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  _OWORD *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *i; // rcx

  v4 = (__int64)(a1[1] - *a1) >> 4;
  v5 = std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate();
  v6 = (_OWORD *)a1[1];
  v7 = (_OWORD *)v5;
  for ( i = (_OWORD *)*a1; i != v6; ++i )
    *v7++ = *i;
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array(a1, v5, v4, a2);
}
