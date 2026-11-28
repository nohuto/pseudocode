/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18005B618
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005DC64 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18006009C (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXQEAD_K1@Z @ 0x1800638C4 (-_Change_array@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AE.c)
 */

_BYTE *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Emplace_reallocate<char>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v4; // rbx
  _BYTE *v6; // r14
  __int64 v7; // rax
  size_t v8; // rdi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  size_t v14; // rax
  char *v15; // rdx
  char *v16; // rax
  _BYTE *v17; // r14
  _BYTE *v18; // r9
  _BYTE *v19; // rcx
  _BYTE *v20; // r8
  _BYTE *v21; // r9
  __int64 v22; // rcx
  _BYTE *result; // rax
  unsigned __int64 v24; // rdx
  void *v26; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = &a2[-a1[3]];
  v7 = a1[4] - a1[3];
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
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
    v16 = (char *)operator new(v8);
    v15 = v16;
  }
  else
  {
    v14 = v13 - v8;
    *(_QWORD *)(v12 + 1040) = v14;
    v15 = (char *)(v14 + v12);
  }
  v26 = v15;
  try
  {
    v17 = &v6[(_QWORD)v15];
    *v17 = *a3;
    v18 = (_BYTE *)a1[4];
    v19 = (_BYTE *)a1[3];
    v20 = v15;
    if ( v4 == v18 )
    {
      while ( v19 != v18 )
        *v20++ = *v19++;
    }
    else
    {
      while ( v19 != v4 )
        *v20++ = *v19++;
      v21 = (_BYTE *)a1[4];
      if ( v4 != v21 )
      {
        v22 = v17 + 1 - v4;
        do
        {
          v4[v22] = *v4;
          ++v4;
        }
        while ( v4 != v21 );
      }
    }
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Change_array(a1, v15, v9, v8);
    result = v17;
  }
  catch ( ... )
  {
    v24 = a1[2];
    if ( (unsigned __int64)v26 >= v24 + 1040 || (unsigned __int64)v26 < v24 )
      operator delete(v26);
    throw;
  }
  return result;
}
