/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180219BF4
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Umove_::_1_::dtor$0 @ 0x180322C53 (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--al_ea_180322C53.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(*a1, a1[1]);
}
