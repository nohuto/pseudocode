/*
 * XREFs of ?deallocate@?$allocator@U_Loop_vals_t@std@@@std@@QEAAXQEAU_Loop_vals_t@2@_K@Z @ 0x1800D23AC
 * Callers:
 *     _std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x1802675AC (_std--vector_std--_Loop_vals_t_std--allocator_std--_Loop_vals_t___--_Resize_reallocate_std--_Val.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_Loop_vals_t>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
