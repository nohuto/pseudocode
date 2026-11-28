/*
 * XREFs of ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1800A53AC
 * Callers:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800A3A7C (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800A6BC8 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x1800A8A40 (-UnknownDataTypeException@bond@@YAXXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800A8A84 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180245D2C (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180250A34 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 * Callees:
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x1800ABA00 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(__int64 a1, char *a2)
{
  char v2; // al
  char *v3; // rbx

  v2 = *a2;
  v3 = a2;
  while ( v2 )
  {
    ++v3;
    LOBYTE(a2) = v2;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, a2);
    v2 = *v3;
  }
  return a1;
}
