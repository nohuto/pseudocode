/*
 * XREFs of ??1?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180178998
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$0 @ 0x180313FFF (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$1 @ 0x180314011 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$2 @ 0x180320FE3 (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$2.c)
 *     __lambda_38f68f86c1a8d933f34a79c59dc2f985_::operator()_::_1_::dtor$1 @ 0x1803230B3 (__lambda_38f68f86c1a8d933f34a79c59dc2f985_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$5 @ 0x1803240EB (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>::~unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>(
        __int64 a1)
{
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>(a1);
}
