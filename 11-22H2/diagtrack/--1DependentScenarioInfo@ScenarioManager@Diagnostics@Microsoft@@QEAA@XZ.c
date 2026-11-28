/*
 * XREFs of ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225A34
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180066214 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x180163CBC (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback_::_1_::dtor$8 @ 0x18034B6D2 (_Microsoft--Diagnostics--ScenarioManager--ScenarioLoadCallback_--_1_--dtor$8.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180015888 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(void **this)
{
  __int64 (__fastcall ***v2)(); // rcx

  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(this + 2);
  v2 = (__int64 (__fastcall ***)())this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
