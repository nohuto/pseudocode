/*
 * XREFs of ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??$insert@PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Uninitialized_copy@PEBEV?$allocator@E@std@@@std@@YAPEAEQEBE0PEAEAEAV?$allocator@E@0@@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ?_Xlength@?$vector@EV?$allocator@E@std@@@std@@CAXXZ
 *     memmove_0
 */

unsigned __int64 __fastcall std::vector<unsigned char>::_Insert_range<unsigned char const *>(
        __int64 a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  unsigned __int64 v8; // r15
  _BYTE *v9; // r13
  char *v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 result; // rax
  signed __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  char *v18; // r14
  char *v19; // r8
  void *v20; // rcx
  unsigned __int64 v21; // [rsp+20h] [rbp-48h]

  v8 = a4 - (_QWORD)a3;
  v9 = *(_BYTE **)a1;
  v10 = *(char **)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 16);
  result = v11 - (_QWORD)v10;
  if ( (void *)a4 != a3 )
  {
    if ( v8 <= result )
    {
      if ( v8 >= v10 - a2 )
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<unsigned char *>(a2, (__int64)v10, &a2[v8]);
        return std::_Uninitialized_copy<unsigned char const *>(a3, a4, a2);
      }
      else
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<unsigned char *>(&v10[-v8], (__int64)v10, v10);
        memmove_0(&a2[v8], a2, &v10[-v8] - a2);
        return std::_Uninitialized_copy<unsigned char const *>(a3, a4, a2);
      }
    }
    else
    {
      v13 = v10 - v9;
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v8 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
      {
        std::vector<unsigned char>::_Xlength();
      }
      v15 = v13 + v8;
      v21 = v13 + v8;
      v16 = v11 - (_QWORD)v9;
      v17 = v16 >> 1;
      if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
      {
        v14 = v17 + v16;
        if ( v17 + v16 < v15 )
        {
          v14 = v15;
        }
      }
      v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
      std::_Uninitialized_copy<unsigned char const *>(a3, a4, &v18[a2 - v9]);
      if ( v8 == 1 && a2 == v10 )
      {
        v19 = v18;
        v20 = v9;
      }
      else
      {
        std::_Uninitialized_move<unsigned char *>(v9, (__int64)a2, v18);
        v19 = &v18[a2 - v9 + v8];
        v20 = a2;
      }
      std::_Uninitialized_move<unsigned char *>(v20, (__int64)v10, v19);
      if ( *(_QWORD *)a1 )
      {
        std::_Deallocate<16,0>(*(void **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
      }
      *(_QWORD *)a1 = v18;
      *(_QWORD *)(a1 + 8) = &v18[v21];
      result = (unsigned __int64)&v18[v14];
      *(_QWORD *)(a1 + 16) = &v18[v14];
    }
  }
  return result;
}
