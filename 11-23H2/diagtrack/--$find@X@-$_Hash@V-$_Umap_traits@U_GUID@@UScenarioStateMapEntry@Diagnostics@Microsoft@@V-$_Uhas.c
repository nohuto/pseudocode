/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180136260
 * Callers:
 *     ?GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x18023D310 (-GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AUScenarioStateMapEntry@2.c)
 * Callees:
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18006D468 (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x1801362AC (--$_Find@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::find<void>(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  unsigned __int64 v6; // rax

  v6 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(a1, a3);
  *a2 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find<_GUID>(
          a1,
          a3,
          v6);
  return a2;
}
