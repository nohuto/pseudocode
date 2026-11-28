/*
 * XREFs of _std::vector_Microsoft::Diagnostics::DifferentialPrivacyField_std::allocator_Microsoft::Diagnostics::DifferentialPrivacyField___::_Emplace_reallocate_Microsoft::Diagnostics::DifferentialPrivacyField__::_1_::catch$0 @ 0x18031748D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::DifferentialPrivacyField_std::allocator_Microsoft::Diagnostics::DifferentialPrivacyField___::_Emplace_reallocate_Microsoft::Diagnostics::DifferentialPrivacyField__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), 56LL * *(_QWORD *)(a2 + 80));
  throw;
}
