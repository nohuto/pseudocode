/*
 * XREFs of ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@1@V21@@Z @ 0x1800C6AEC
 * Callers:
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011CAE4 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006F7C0 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C6BB0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>>,0>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  std::_Ref_count_base *v11; // rcx
  _QWORD *result; // rax

  v6 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
         (__int64)a1,
         (__int16 *)a3 + 8);
  v7 = a1[3];
  v8 = 2 * (a1[6] & v6);
  if ( *(__int64 **)(v7 + 16 * (a1[6] & v6) + 8) == a3 )
  {
    if ( *(__int64 **)(v7 + 16 * (a1[6] & v6)) == a3 )
    {
      v9 = a1[1];
      *(_QWORD *)(v7 + 8 * v8) = v9;
    }
    else
    {
      v9 = a3[1];
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(__int64 **)(v7 + 16 * (a1[6] & v6)) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (a1[6] & v6)) = *a3;
  }
  v10 = *a3;
  --a1[2];
  *(_QWORD *)a3[1] = v10;
  *(_QWORD *)(v10 + 8) = a3[1];
  v11 = (std::_Ref_count_base *)a3[5];
  if ( v11 )
    std::_Ref_count_base::_Decwref(v11);
  operator delete(a3, 0x38uLL);
  result = a2;
  *a2 = v10;
  return result;
}
