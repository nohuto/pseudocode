/*
 * XREFs of ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x18029AA50
 * Callers:
 *     ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAAEAU?$pair@HH@1@AEAH0@Z @ 0x18029B538 (--$emplace_back@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAAAEAU.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char *v6; // rbx
  __int64 v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  char *v14; // rax
  char *v15; // rsi
  char *v16; // r15
  char *v17; // rdx
  char *v18; // rcx
  char *v19; // r8
  signed __int64 v20; // rcx
  char *result; // rax
  char *v22; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = (__int64)&a2[-*(_QWORD *)a1] >> 3;
  v9 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v10 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v9 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v23 = v9 + 1;
  v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v12 = v11 >> 1;
  if ( v11 <= 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v10 = v12 + v11;
    if ( v12 + v11 < v9 + 1 )
      v10 = v9 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v10);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = v14;
  v22 = v14;
  try
  {
    v16 = &v14[8 * v8];
    *(_DWORD *)v16 = *a3;
    *((_DWORD *)v16 + 1) = *a4;
    v17 = *(char **)(a1 + 8);
    v18 = *(char **)a1;
    v19 = v14;
    if ( v6 == v17 )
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
      if ( v18 != v6 )
      {
        do
        {
          *(_QWORD *)v19 = *(_QWORD *)v18;
          v19 += 8;
          v18 += 8;
        }
        while ( v18 != v6 );
        v17 = *(char **)(a1 + 8);
      }
      if ( v6 != v17 )
      {
        v20 = v16 + 8 - v6;
        do
        {
          *(_QWORD *)&v6[v20] = *(_QWORD *)v6;
          v6 += 8;
        }
        while ( v6 != v17 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[8 * v23];
    *(_QWORD *)(a1 + 16) = &v15[8 * v10];
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, 8 * v10);
    throw;
  }
  return result;
}
