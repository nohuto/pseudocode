/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ActionType_std::allocator_Microsoft::Diagnostics::ActionType___::_Emplace_reallocate_Microsoft::Diagnostics::ActionType__::_1_::catch$0 @ 0x18034FFD3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ActionType_std::allocator_Microsoft::Diagnostics::ActionType___::_Emplace_reallocate_Microsoft::Diagnostics::ActionType__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), 2LL * *(_QWORD *)(a2 + 80));
  throw;
}
