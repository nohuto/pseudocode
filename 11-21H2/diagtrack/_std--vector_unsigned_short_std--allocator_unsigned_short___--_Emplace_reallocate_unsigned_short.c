/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short_const_&__::_1_::catch$0 @ 0x180328399
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@G@std@@QEAAXQEAG_K@Z @ 0x18027A9F0 (-deallocate@-$allocator@G@std@@QEAAXQEAG_K@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Emplace_reallocate_unsigned_short_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<unsigned short>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
