/*
 * XREFs of _std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const_&__::_1_::catch$0 @ 0x18024A35D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@QEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K@Z @ 0x1800BDFC0 (-deallocate@-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@QEAAXQEAUSELECTED_INPUT_METHOD_DATA@@.c)
 */

void __fastcall __noreturn std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<SELECTED_INPUT_METHOD_DATA>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
