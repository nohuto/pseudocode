/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18005CF14
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18005CEB0 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x180058C50 (--$_Emplace_reallocate@D@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl.c)
 */

_QWORD *__fastcall bond::detail::basic_string_stream<1024>::operator<<(_QWORD *a1, char *a2)
{
  char *v3; // rdi
  char i; // cl
  __int64 v5; // rax
  _BYTE *v6; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  for ( i = *a2; *v3; i = *v3 )
  {
    v5 = a1[135];
    ++v3;
    v8 = 0;
    *(_BYTE *)(v5 - 1) = i;
    v6 = (_BYTE *)a1[135];
    if ( v6 == (_BYTE *)a1[136] )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
        a1 + 131,
        v6,
        &v8);
    }
    else
    {
      *v6 = 0;
      ++a1[135];
    }
  }
  return a1;
}
