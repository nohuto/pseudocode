/*
 * XREFs of ?_Umove@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU3456@00@Z @ 0x180222A18
 * Callers:
 *     ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180218880 (--$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@U.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x18017218C (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x180218EFC (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *__fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Umove(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 40LL )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
      a1,
      (__int64)a4,
      i);
    a4 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)a4 + 40);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(a4, a4);
  return a4;
}
