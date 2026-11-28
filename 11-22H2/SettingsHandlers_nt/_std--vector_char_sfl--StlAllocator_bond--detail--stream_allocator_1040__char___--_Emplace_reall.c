/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch$0 @ 0x180261223
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  void *v4; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL);
  v4 = *(void **)(a2 + 88);
  if ( (unsigned __int64)v4 >= v3 + 1040 || (unsigned __int64)v4 < v3 )
    operator delete(v4);
  throw;
}
