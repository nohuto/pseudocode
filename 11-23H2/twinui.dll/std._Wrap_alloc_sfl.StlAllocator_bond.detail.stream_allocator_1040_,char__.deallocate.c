/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAXPEAD_K@Z
 * Callers:
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::catch$11
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  result = v2 + 1040;
  if ( a2 >= v2 + 1040 || a2 < v2 )
  {
    return operator delete(a2);
  }
  return result;
}
