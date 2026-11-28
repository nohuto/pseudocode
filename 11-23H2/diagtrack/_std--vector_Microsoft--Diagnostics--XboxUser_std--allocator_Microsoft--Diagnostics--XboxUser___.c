/*
 * XREFs of _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_unsigned_long_const_&__::_1_::catch$6 @ 0x180346E89
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18003C624 (--$_Destroy_range@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diag.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const___unsigned_long_const____::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 128),
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 40));
  std::_Deallocate<16,0>(*(char **)(a2 + 48), 40LL * *(_QWORD *)(a2 + 136));
  throw;
}
