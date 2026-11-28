/*
 * XREFs of _std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const___const_&__::_1_::catch$0 @ 0x180249641
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z @ 0x180140F6C (-deallocate@-$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const___const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned short const *>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
