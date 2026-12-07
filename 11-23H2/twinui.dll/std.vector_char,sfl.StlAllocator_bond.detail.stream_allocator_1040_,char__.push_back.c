/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z
 * Callees:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z
 */

char __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        __int64 *a1,
        char *a2)
{
  unsigned __int64 v4; // rcx
  char *v6; // rdi
  char result; // al

  v4 = a1[1];
  if ( (unsigned __int64)a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = &a2[-*a1];
    if ( v4 == a1[2] )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    }
    result = v6[*a1];
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    }
    result = *a2;
  }
  *(_BYTE *)a1[1]++ = result;
  return result;
}
