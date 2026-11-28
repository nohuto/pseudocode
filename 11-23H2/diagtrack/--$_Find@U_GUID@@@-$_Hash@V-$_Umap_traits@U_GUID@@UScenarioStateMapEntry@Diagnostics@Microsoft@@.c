/*
 * XREFs of ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x1801362AC
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180062824 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180063E10 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180136260 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180223C94 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros_ea_180223C94.c)
 * Callees:
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1801362E0 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find<_GUID>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find_last<_GUID>(
                         a1,
                         v5,
                         a2,
                         a3)
                     + 8);
  if ( !result )
    return *(_QWORD *)(a1 + 8);
  return result;
}
