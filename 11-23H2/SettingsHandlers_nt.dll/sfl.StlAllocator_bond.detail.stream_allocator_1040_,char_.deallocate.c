/*
 * XREFs of ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z
 * Callers:
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(__int64 a1, void *a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)a2 >= v2 + 1040 || (unsigned __int64)a2 < v2 )
  {
    operator delete(a2);
  }
}
