/*
 * XREFs of _std::vector_StoredMessage_std::allocator_StoredMessage___::_Reallocate_::_1_::catch$0 @ 0x1803CC0AE
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_StoredMessage_std::allocator_StoredMessage___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
