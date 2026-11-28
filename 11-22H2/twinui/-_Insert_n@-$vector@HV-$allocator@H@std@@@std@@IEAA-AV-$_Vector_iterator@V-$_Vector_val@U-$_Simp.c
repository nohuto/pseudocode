/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x18029D88C
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290D90 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290E2C (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290EC8 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

_QWORD *__fastcall std::vector<int>::_Insert_n(__int64 a1, _QWORD *a2, _DWORD *a3, unsigned __int64 a4, int *a5)
{
  _DWORD *v6; // rdi
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r14
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // r14
  __int64 v15; // r15
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r8
  int v20; // r15d
  size_t v21; // r12
  _DWORD *v22; // rcx
  unsigned __int64 i; // rbx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  bool v26; // cc
  _QWORD *result; // rax
  void *v28; // [rsp+50h] [rbp+8h]

  v6 = a3;
  v8 = ((__int64)a3 - *(_QWORD *)a1) >> 2;
  if ( a4 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v9) >> 2 >= a4 )
    {
      v19 = (v9 - (__int64)a3) >> 2;
      v20 = *a5;
      v21 = 4 * a4;
      if ( v19 >= a4 )
      {
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), (const void *)(v9 - v21), v21) + v21;
        memmove_0(
          (void *)(v9 - ((v9 - v21 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL)),
          v6,
          (v9 - v21 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
        v25 = (v21 + 3) >> 2;
        v26 = v6 <= &v6[v21 / 4];
      }
      else
      {
        memmove_0(&v6[a4], v6, 4 * v19);
        v22 = *(_DWORD **)(a1 + 8);
        for ( i = a4 - (v22 - v6); i; --i )
          *v22++ = v20;
        v24 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v21 + v24;
        v25 = (v24 - (unsigned __int64)v6 + 3) >> 2;
        v26 = (unsigned __int64)v6 <= v24;
      }
      if ( !v26 )
        v25 = 0LL;
      if ( v25 )
      {
        while ( v25 )
        {
          *v6++ = v20;
          --v25;
        }
      }
    }
    else
    {
      v10 = (v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < a4 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + a4;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v28 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v28 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      v15 = ((__int64)v6 - *(_QWORD *)a1) >> 2;
      try
      {
        v16 = &v14[4 * v15];
        v17 = a4;
        do
        {
          *(_DWORD *)v16 = *a5;
          v16 += 4;
          --v17;
        }
        while ( v17 );
        memmove_0(v14, *(const void **)a1, ((unsigned __int64)v6 - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove_0(&v14[4 * v15 + 4 * a4], v6, (*(_QWORD *)(a1 + 8) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
        v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + a4;
        if ( *(_QWORD *)a1 )
          operator delete(*(void **)a1);
        *(_QWORD *)(a1 + 16) = &v14[4 * v11];
        *(_QWORD *)(a1 + 8) = &v14[4 * v18];
        *(_QWORD *)a1 = v14;
      }
      catch ( ... )
      {
        operator delete(v28);
        throw;
      }
    }
  }
  result = a2;
  *a2 = *(_QWORD *)a1 + 4 * v8;
  return result;
}
