/*
 * XREFs of ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005ABF4
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x180058C50 (--$_Emplace_reallocate@D@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?_Reallocate_exactly@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAX_K@Z @ 0x180063AD8 (-_Reallocate_exactly@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _BYTE *v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+58h] [rbp+10h] BYREF

  a1[130] = 1040LL;
  v2 = a1 + 131;
  v5 = 0LL;
  v6 = a1;
  a1[131] = 0LL;
  a1[132] = 0LL;
  a1[133] = a1;
  a1[134] = 0LL;
  a1[135] = 0LL;
  a1[136] = 0LL;
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)((char *)&v5 + 8));
  if ( v2[5] - v2[3] < 0x400uLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate_exactly(v2);
  v7 = 0;
  v3 = (_BYTE *)v2[4];
  if ( v3 == (_BYTE *)v2[5] )
  {
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
      v2,
      v3,
      &v7);
  }
  else
  {
    *v3 = 0;
    ++v2[4];
  }
  return a1;
}
