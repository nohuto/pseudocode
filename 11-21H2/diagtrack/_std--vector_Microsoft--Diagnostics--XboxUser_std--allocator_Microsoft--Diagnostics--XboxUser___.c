/*
 * XREFs of _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_unsigned_long_const_&__::_1_::catch$1 @ 0x18030FDB9
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x1801320F4 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const___unsigned_long_const____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 152),
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 48));
  std::_Deallocate<16,0>(*(char **)(a2 + 56), 40LL * *(_QWORD *)(a2 + 32));
  throw;
}
