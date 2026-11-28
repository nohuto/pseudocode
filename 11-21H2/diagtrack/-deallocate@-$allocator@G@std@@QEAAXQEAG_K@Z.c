/*
 * XREFs of ?deallocate@?$allocator@G@std@@QEAAXQEAG_K@Z @ 0x18027A9F0
 * Callers:
 *     _std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short_const_&__::_1_::catch$0 @ 0x180328399 (_std--vector_unsigned_short_std--allocator_unsigned_short___--_Emplace_reallocate_unsigned_short.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned short>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 2 * a3);
}
