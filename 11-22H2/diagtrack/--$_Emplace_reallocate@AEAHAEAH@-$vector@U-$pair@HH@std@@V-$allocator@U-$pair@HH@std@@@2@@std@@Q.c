/*
 * XREFs of ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x1802D72E8
 * Callers:
 *     ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA?A_TAEAH0@Z @ 0x1802D7DA0 (--$emplace_back@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA-A_T.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char *v5; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  char *v14; // rax
  char *v15; // rsi
  char *v16; // r15
  char *v17; // r8
  char *v18; // rcx
  char *v19; // rdx
  char *v20; // rdx
  signed __int64 v21; // rcx
  char *result; // rax
  char *v23; // [rsp+68h] [rbp+10h]

  v5 = a2;
  v7 = (__int64)&a2[-*(_QWORD *)a1] >> 3;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v9 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v12 = v11 >> 1;
  if ( v11 <= 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v8 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v9);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = v14;
  v23 = v14;
  try
  {
    v16 = &v14[8 * v7];
    *(_DWORD *)v16 = *a3;
    *((_DWORD *)v16 + 1) = *a4;
    v17 = *(char **)(a1 + 8);
    v18 = *(char **)a1;
    v19 = v14;
    if ( v5 == v17 )
    {
      while ( v18 != v17 )
      {
        *(_QWORD *)v19 = *(_QWORD *)v18;
        v19 += 8;
        v18 += 8;
      }
    }
    else
    {
      while ( v18 != v5 )
      {
        *(_QWORD *)v19 = *(_QWORD *)v18;
        v19 += 8;
        v18 += 8;
      }
      v20 = *(char **)(a1 + 8);
      if ( v5 != v20 )
      {
        v21 = v16 + 8 - v5;
        do
        {
          *(_QWORD *)&v5[v21] = *(_QWORD *)v5;
          v5 += 8;
        }
        while ( v5 != v20 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[8 * v10];
    *(_QWORD *)(a1 + 16) = &v15[8 * v9];
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, 8 * v9);
    throw;
  }
  return result;
}
