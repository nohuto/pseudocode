/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?UnknownProtocolException@bond@@YAXXZ
 * Callees:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::operator<<(__int64 a1, char *a2)
{
  char *v3; // rdi
  char i; // cl
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  for ( i = *a2; i; i = *v3 )
  {
    v5 = *(_QWORD *)(a1 + 1056);
    ++v3;
    v7 = 0;
    *(_BYTE *)(v5 - 1) = i;
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
      (__int64 *)(a1 + 1048),
      &v7);
  }
  return a1;
}
