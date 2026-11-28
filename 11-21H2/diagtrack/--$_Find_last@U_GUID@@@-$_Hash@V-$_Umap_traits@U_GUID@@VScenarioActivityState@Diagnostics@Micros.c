/*
 * XREFs of ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1800E028C
 * Callers:
 *     ??$emplace@AEBU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@@Z @ 0x1800E0444 (--$emplace@AEBU-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@-$_Hash@V.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800E05D0 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E0814 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ??$_Insert_or_assign@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x180218B54 (--$_Insert_or_assign@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@-$un.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Find_last<_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // r11
  _QWORD *v5; // r10
  __int64 v6; // rax
  _QWORD *v7; // r9
  _QWORD *v8; // rcx
  __int64 v9; // rax

  v4 = a1[3];
  v5 = (_QWORD *)a1[1];
  v6 = 2 * (a4 & a1[6]);
  v7 = *(_QWORD **)(v4 + 16 * (a4 & a1[6]) + 8);
  if ( v7 == v5 )
  {
    *a2 = v5;
LABEL_9:
    a2[1] = 0LL;
  }
  else
  {
    v8 = *(_QWORD **)(v4 + 8 * v6);
    while ( 1 )
    {
      v9 = *a3 - v7[2];
      if ( *a3 == v7[2] )
        v9 = a3[1] - v7[3];
      if ( !v9 )
        break;
      if ( v7 == v8 )
      {
        *a2 = v7;
        goto LABEL_9;
      }
      v7 = (_QWORD *)v7[1];
    }
    *a2 = *v7;
    a2[1] = v7;
  }
  return a2;
}
