/*
 * XREFs of ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x1801EC7D4
 * Callers:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801EFE30 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  char *v5; // rdi
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  char *v14; // rax
  char *v15; // r14
  char *v16; // r12
  char *v17; // rdx
  char *v18; // rax
  char *v19; // rcx
  char *v20; // rcx
  __int64 v21; // rax
  char *result; // rax
  char *v23; // [rsp+68h] [rbp+10h]

  v5 = a2;
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v9 = 0xFFFFFFFFFFFFFFFLL;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<16>(v9);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = v14;
  v23 = v14;
  try
  {
    v16 = &v14[v7 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_QWORD *)v16 = *a3;
    *((_DWORD *)v16 + 2) = *a4;
    v17 = *(char **)(a1 + 8);
    v18 = *(char **)a1;
    v19 = v15;
    if ( v5 == v17 )
    {
      while ( v18 != v17 )
      {
        *(_OWORD *)v19 = *(_OWORD *)v18;
        v19 += 16;
        v18 += 16;
      }
    }
    else
    {
      while ( v18 != v5 )
      {
        *(_OWORD *)v19 = *(_OWORD *)v18;
        v19 += 16;
        v18 += 16;
      }
      v20 = *(char **)(a1 + 8);
      if ( v5 != v20 )
      {
        v21 = v16 + 16 - v5;
        do
        {
          *(_OWORD *)&v5[v21] = *(_OWORD *)v5;
          v5 += 16;
        }
        while ( v5 != v20 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[16 * v10];
    *(_QWORD *)(a1 + 16) = &v15[16 * v9];
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, 16 * v9);
    throw;
  }
  return result;
}
