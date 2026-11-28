/*
 * XREFs of _std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::_Emplace_reallocate_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch$0 @ 0x18035715F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::_Emplace_reallocate_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
