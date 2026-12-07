/*
 * XREFs of ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z
 * Callers:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z
 * Callees:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(__int64 *a1)
{
  __int64 v1; // rdx
  _BYTE *result; // rax
  unsigned __int64 v3; // r10
  size_t v4; // r8
  size_t v5; // rdx

  v1 = a1[1];
  result = (_BYTE *)(a1[2] - v1);
  if ( a1[2] == v1 )
  {
    if ( *a1 - v1 == 1 )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v3 = a1[2] - *a1;
    v4 = 0LL;
    v5 = v1 - *a1 + 1;
    if ( ~(v3 >> 1) >= v3 )
    {
      v4 = v3 + (v3 >> 1);
    }
    if ( v4 >= v5 )
    {
      v5 = v4;
    }
    return std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(a1, v5);
  }
  return result;
}
