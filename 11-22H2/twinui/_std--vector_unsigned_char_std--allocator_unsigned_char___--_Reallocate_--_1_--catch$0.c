/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Reallocate_::_1_::catch$0 @ 0x1802A6BBA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 56));
  throw;
}
