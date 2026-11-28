/*
 * XREFs of ?deallocate@?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@QEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K@Z @ 0x1800BDFC0
 * Callers:
 *     _std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const_&__::_1_::catch$0 @ 0x18024A35D (_std--vector_SELECTED_INPUT_METHOD_DATA_std--allocator_SELECTED_INPUT_METHOD_DATA___--_Emplace_r.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SELECTED_INPUT_METHOD_DATA>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 684 * a3);
}
