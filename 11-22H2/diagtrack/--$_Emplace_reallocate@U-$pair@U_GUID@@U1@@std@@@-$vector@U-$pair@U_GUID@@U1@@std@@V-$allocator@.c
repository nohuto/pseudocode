/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x180250484
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x180250688 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1800C9498 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(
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
  char *v16; // rax
  char *v17; // rcx
  char *v18; // rcx
  signed __int64 v19; // rax
  char *result; // rax
  char *v21; // [rsp+68h] [rbp+10h]

  v3 = a2;
  v5 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  v7 = 0x7FFFFFFFFFFFFFFLL;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<32>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v21 = v12;
  try
  {
    v14 = &v12[v5 & 0xFFFFFFFFFFFFFFE0uLL];
    *(_OWORD *)v14 = *a3;
    *((_OWORD *)v14 + 1) = a3[1];
    v15 = *(char **)(a1 + 8);
    v16 = *(char **)a1;
    v17 = v13;
    if ( v3 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_OWORD *)v17 = *(_OWORD *)v16;
        *((_OWORD *)v17 + 1) = *((_OWORD *)v16 + 1);
        v17 += 32;
        v16 += 32;
      }
    }
    else
    {
      while ( v16 != v3 )
      {
        *(_OWORD *)v17 = *(_OWORD *)v16;
        *((_OWORD *)v17 + 1) = *((_OWORD *)v16 + 1);
        v17 += 32;
        v16 += 32;
      }
      v18 = *(char **)(a1 + 8);
      if ( v3 != v18 )
      {
        v19 = v14 + 32 - v3;
        do
        {
          *(_OWORD *)&v3[v19] = *(_OWORD *)v3;
          *(_OWORD *)&v3[v19 + 16] = *((_OWORD *)v3 + 1);
          v3 += 32;
        }
        while ( v3 != v18 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[32 * v8];
    *(_QWORD *)(a1 + 16) = &v13[32 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 32 * v7);
    throw;
  }
  return result;
}
