/*
 * XREFs of _std::vector_std::tuple_long___int64__std::allocator_std::tuple_long___int64_____::_Emplace_reallocate_long_const_&___int64_const_&__::_1_::catch$0 @ 0x18030C7BC
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_long___int64__std::allocator_std::tuple_long___int64_____::_Emplace_reallocate_long_const_____int64_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 104), 16LL * *(_QWORD *)(a2 + 96));
  throw;
}
