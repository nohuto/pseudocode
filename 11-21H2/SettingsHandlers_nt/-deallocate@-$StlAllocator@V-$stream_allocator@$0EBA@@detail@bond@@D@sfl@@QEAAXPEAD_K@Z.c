/*
 * XREFs of ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z @ 0x1800648E8
 * Callers:
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch$0 @ 0x180239F50 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Emplace_reall.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0 @ 0x18023AF00 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Reallocate_ex.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 */

void __fastcall sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(__int64 a1, void *a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)a2 >= v2 + 1040 || (unsigned __int64)a2 < v2 )
    operator delete(a2);
}
