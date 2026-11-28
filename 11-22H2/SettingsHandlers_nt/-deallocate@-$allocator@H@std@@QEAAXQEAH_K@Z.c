/*
 * XREFs of ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z @ 0x1801015D8
 * Callers:
 *     _std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch$0 @ 0x180276ACA (_std--vector_int_std--allocator_int___--_Resize_reallocate_int__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<int>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 4 * a3);
}
