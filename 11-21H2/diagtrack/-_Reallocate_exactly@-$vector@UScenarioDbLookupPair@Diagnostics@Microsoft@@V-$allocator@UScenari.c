/*
 * XREFs of ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180085600
 * Callers:
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18003E000 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180084D90 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800857AC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_OWORD *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r14
  size_t v4; // rdi
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  _OWORD *v7; // rdx
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  _OWORD *result; // rax

  v3 = a1[1] - *a1;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v4 = 16 * a2;
  if ( 16 * a2 >= 0x1000 )
  {
    v5 = (_OWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v4);
  }
  else
  {
    if ( !v4 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    v5 = operator new(v4);
  }
  v6 = v5;
LABEL_6:
  v7 = (_OWORD *)a1[1];
  v8 = (_OWORD *)*a1;
  v9 = v6;
  while ( v8 != v7 )
  {
    try
    {
      *v9++ = *v8++;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v6, 16 * a2);
      throw;
    }
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v6;
  a1[1] = (char *)v6 + (v3 & 0xFFFFFFFFFFFFFFF0uLL);
  result = &v6[v4 / 0x10];
  a1[2] = &v6[v4 / 0x10];
  return result;
}
