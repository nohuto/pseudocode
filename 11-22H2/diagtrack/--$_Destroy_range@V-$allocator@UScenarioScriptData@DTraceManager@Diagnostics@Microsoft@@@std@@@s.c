/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x180197E08
 * Callers:
 *     ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AC950 (-_Tidy@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x180234E64 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802354A8 (--$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ?clear@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180237D88 (-clear@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 *     _std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData___::_Emplace_reallocate_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const_&__::_1_::catch$0 @ 0x180360C9A (_std--vector_Microsoft--Diagnostics--DTraceManager--ScenarioScriptData_std--allocator_Microsoft-.c)
 * Callees:
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AC9AC (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy(v3 + 32);
      v3 += 56LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
