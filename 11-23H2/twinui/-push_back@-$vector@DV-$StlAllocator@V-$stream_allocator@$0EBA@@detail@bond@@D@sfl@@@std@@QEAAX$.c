/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x1802A0294
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180295798 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x180297794 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x18029E264 (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K.c)
 */

char __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        _QWORD *a1,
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
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    result = v6[*a1];
  }
  else
  {
    if ( v4 == a1[2] )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(a1);
    result = *a2;
  }
  *(_BYTE *)a1[1]++ = result;
  return result;
}
