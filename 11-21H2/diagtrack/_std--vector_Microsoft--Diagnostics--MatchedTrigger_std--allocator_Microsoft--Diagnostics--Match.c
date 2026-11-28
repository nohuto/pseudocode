/*
 * XREFs of _std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch$1 @ 0x180316D1D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0@Z @ 0x180136034 (-_Destroy@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnosti.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), 24LL * *(_QWORD *)(a2 + 136));
  throw;
}
