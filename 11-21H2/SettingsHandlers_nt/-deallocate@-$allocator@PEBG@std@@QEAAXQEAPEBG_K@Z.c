/*
 * XREFs of ?deallocate@?$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z @ 0x180140F6C
 * Callers:
 *     _std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const___const_&__::_1_::catch$0 @ 0x180249641 (_std--vector_unsigned_short_const___std--allocator_unsigned_short_const_____--_Emplace_reallocat.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned short const *>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
