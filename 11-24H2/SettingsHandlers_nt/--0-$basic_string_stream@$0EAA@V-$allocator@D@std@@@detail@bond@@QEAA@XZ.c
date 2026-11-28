/*
 * XREFs of ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x1800A2C1C
 * Callers:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800A3A7C (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800A6BC8 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x1800A8A40 (-UnknownDataTypeException@bond@@YAXXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800A8A84 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180245D2C (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180250A34 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x1800A04E4 (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x1800A0A24 (--$_Reallocate@$0A@@-$vector@DV-$allocator@D@std@@@std@@AEAAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  _BYTE *v2; // rdx
  size_t v4; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 1024LL;
  std::vector<char>::_Reallocate<0>(a1, &v4);
  LOBYTE(v4) = 0;
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<char>::_Emplace_reallocate<char>((const void **)a1, v2, &v4);
  }
  else
  {
    *v2 = 0;
    ++*(_QWORD *)(a1 + 8);
  }
  return a1;
}
