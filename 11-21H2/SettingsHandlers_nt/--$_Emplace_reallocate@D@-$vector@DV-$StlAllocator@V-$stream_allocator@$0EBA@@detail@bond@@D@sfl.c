/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x180058C50
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005ABF4 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18005CF14 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v4; // rbx
  _BYTE *v6; // r15
  __int64 v7; // rax
  size_t v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  size_t v14; // rax
  _BYTE *v15; // rsi
  _BYTE *v16; // r15
  _BYTE *v17; // rdx
  _BYTE *v18; // rcx
  _BYTE *v19; // r8
  __int64 v20; // rcx
  void *v21; // rcx
  unsigned __int64 v22; // rdx

  v4 = a2;
  v6 = &a2[-a1[3]];
  v7 = a1[4] - a1[3];
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v9 = v7 + 1;
  v10 = a1[5] - a1[3];
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = a1[2];
  v13 = *(_QWORD *)(v12 + 1040);
  if ( v13 < v8 )
  {
    v15 = operator new(v8);
  }
  else
  {
    v14 = v13 - v8;
    *(_QWORD *)(v12 + 1040) = v14;
    v15 = (_BYTE *)(v14 + v12);
  }
  v16 = &v6[(_QWORD)v15];
  *v16 = *a3;
  v17 = (_BYTE *)a1[4];
  v18 = (_BYTE *)a1[3];
  v19 = v15;
  if ( v4 == v17 )
  {
    while ( v18 != v17 )
      *v19++ = *v18++;
  }
  else
  {
    if ( v18 != v4 )
    {
      do
        *v19++ = *v18++;
      while ( v18 != v4 );
      v17 = (_BYTE *)a1[4];
    }
    if ( v4 != v17 )
    {
      v20 = v16 + 1 - v4;
      do
      {
        v4[v20] = *v4;
        ++v4;
      }
      while ( v4 != v17 );
    }
  }
  v21 = (void *)a1[3];
  if ( v21 )
  {
    v22 = a1[2];
    if ( (unsigned __int64)v21 >= v22 + 1040 || (unsigned __int64)v21 < v22 )
      operator delete(v21);
  }
  a1[3] = v15;
  a1[4] = &v15[v9];
  a1[5] = &v15[v8];
  return v16;
}
