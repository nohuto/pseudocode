/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioDbLookupPair_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair___::_Emplace_reallocate_enum_Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated_unsigned___int64__::_1_::catch$0 @ 0x18034FEE2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioDbLookupPair_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair___::_Emplace_reallocate_enum_Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated_unsigned___int64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), 16LL * *(_QWORD *)(a2 + 80));
  throw;
}
