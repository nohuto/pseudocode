/*
 * XREFs of _std::vector_Windows::Internal::String_std::allocator_Windows::Internal::String___::_Reallocate_::_1_::catch$0 @ 0x18017F08E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Windows::Internal::String_std::allocator_Windows::Internal::String___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
