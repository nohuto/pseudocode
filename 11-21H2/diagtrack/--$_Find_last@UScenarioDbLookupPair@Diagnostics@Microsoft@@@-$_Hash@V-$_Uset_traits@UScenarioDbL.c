/*
 * XREFs of ??$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x180109DF0
 * Callers:
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x1800EADFC (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 *     ??$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180255704 (--$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Find_last<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r11
  __int64 *v5; // r9
  __int64 **v6; // r11
  __int64 *v7; // rax
  __int64 **result; // rax
  __int64 *v9; // rcx

  v4 = a4 & a1[6];
  v5 = (__int64 *)a1[1];
  v6 = (__int64 **)(a1[3] + 16 * v4);
  v7 = v6[1];
  if ( v7 == v5 )
  {
    *a2 = v5;
LABEL_7:
    a2[1] = 0LL;
    return a2;
  }
  else
  {
    while ( *(_WORD *)a3 != *((_WORD *)v7 + 8) || *(_QWORD *)(a3 + 8) != v7[3] )
    {
      if ( v7 == *v6 )
      {
        *a2 = v7;
        goto LABEL_7;
      }
      v7 = (__int64 *)v7[1];
    }
    v9 = (__int64 *)*v7;
    a2[1] = v7;
    result = a2;
    *a2 = v9;
  }
  return result;
}
