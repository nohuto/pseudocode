/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     _CxxThrowException_0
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
  {
    operator delete(v4);
  }
  throw;
}
