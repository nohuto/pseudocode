/*
 * XREFs of ?_Reallocate_exactly@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAX_K@Z @ 0x18006514C
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005DC64 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate_exactly(
        _QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  _BYTE *v6; // rdx
  _BYTE *v7; // r11
  _BYTE *v8; // r10
  _BYTE *i; // rcx

  v2 = a1[4] - a1[3];
  v3 = a1[2];
  v4 = *(_QWORD *)(v3 + 1040);
  if ( v4 < 0x400 )
  {
    v6 = operator new(0x400uLL);
  }
  else
  {
    v5 = v4 - 1024;
    *(_QWORD *)(v3 + 1040) = v5;
    v6 = (_BYTE *)(v5 + v3);
  }
  v7 = (_BYTE *)a1[4];
  v8 = v6;
  for ( i = (_BYTE *)a1[3]; i != v7; ++i )
    *v8++ = *i;
  return std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Change_array(
           a1,
           (__int64)v6,
           v2,
           1024LL);
}
