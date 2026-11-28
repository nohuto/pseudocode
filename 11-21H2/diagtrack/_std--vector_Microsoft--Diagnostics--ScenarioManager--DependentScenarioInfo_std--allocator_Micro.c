/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch$0 @ 0x180322BD3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x18017218C (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
    *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a2 + 112),
    *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
