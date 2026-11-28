/*
 * XREFs of ?GetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1800E0330
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x1800E0398 (--$-0V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMap(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 168);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 168));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>(
    a2,
    a1 + 248);
  _Mtx_unlock(v4);
  return a2;
}
