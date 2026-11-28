/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18026D8F4
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026E7FC (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::wstring_view>::_Emplace_reallocate<std::wstring_view>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  char *v3; // rdi
  unsigned __int64 v5; // r12
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  char *v13; // r14
  char *v14; // r13
  char *v15; // rdx
  char *v16; // rcx
  char *v17; // rcx
  signed __int64 v18; // rax
  char *result; // rax
  char *v20; // [rsp+68h] [rbp+10h]

  v3 = a2;
  v5 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<16>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = &v12[v5 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_OWORD *)v14 = *a3;
    v15 = *(char **)(a1 + 8);
    v16 = *(char **)a1;
    if ( v3 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_OWORD *)v12 = *(_OWORD *)v16;
        v12 += 16;
        v16 += 16;
      }
    }
    else
    {
      while ( v16 != v3 )
      {
        *(_OWORD *)v12 = *(_OWORD *)v16;
        v12 += 16;
        v16 += 16;
      }
      v17 = *(char **)(a1 + 8);
      if ( v3 != v17 )
      {
        v18 = v14 + 16 - v3;
        do
        {
          *(_OWORD *)&v3[v18] = *(_OWORD *)v3;
          v3 += 16;
        }
        while ( v3 != v17 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[16 * v8];
    *(_QWORD *)(a1 + 16) = &v13[16 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 16 * v7);
    throw;
  }
  return result;
}
