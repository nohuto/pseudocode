/*
 * XREFs of _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_Microsoft::Diagnostics::PropertyKey__::_1_::catch$4 @ 0x180324C48
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@0@Z @ 0x18012F6A0 (-_Destroy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Mic.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Emplace_reallocate_Microsoft::Diagnostics::PropertyKey__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 112),
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 120));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 136));
  throw;
}
