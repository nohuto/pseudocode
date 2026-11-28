/*
 * XREFs of ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z @ 0x18015A3E8
 * Callers:
 *     _std::vector_int_std::allocator_int___::_Emplace_reallocate_int__::_1_::catch$0 @ 0x180244A2E (_std--vector_int_std--allocator_int___--_Emplace_reallocate_int__--_1_--catch$0.c)
 *     _std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch$0 @ 0x1802485DF (_std--vector_int_std--allocator_int___--_Resize_reallocate_int__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<int>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 4 * a3);
}
