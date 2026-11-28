/*
 * XREFs of _std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const_&__::_1_::catch$0 @ 0x1802783E3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall __noreturn std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 88), 684LL * *(_QWORD *)(a2 + 80));
  throw;
}
