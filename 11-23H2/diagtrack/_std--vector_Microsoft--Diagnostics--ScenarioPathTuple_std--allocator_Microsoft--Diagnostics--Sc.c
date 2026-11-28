/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$9 @ 0x18034D6B3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F2594 (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScen.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
