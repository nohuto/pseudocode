/*
 * XREFs of ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x1801E10A4
 * Callers:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801E4398 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_KJ@std@@@0@@Z @ 0x180137124 (--$_Uninitialized_move@PEAU-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@YAPEAU-$pair@_.c)
 */

char *__fastcall std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  char *v14; // rax
  char *v15; // r14
  char *v16; // r15
  _OWORD *v17; // rdx
  char *v18; // r8
  _OWORD *v19; // rcx
  char *result; // rax
  char *v21; // [rsp+68h] [rbp+10h]

  v7 = (unsigned __int64)a2 - *(_QWORD *)a1;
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
  v21 = v14;
  try
  {
    v16 = &v14[v7 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_QWORD *)v16 = *a3;
    *((_DWORD *)v16 + 2) = *a4;
    v17 = *(_OWORD **)(a1 + 8);
    v18 = v14;
    v19 = *(_OWORD **)a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        v19,
        a2,
        v14);
      v18 = v16 + 16;
      v17 = *(_OWORD **)(a1 + 8);
      v19 = a2;
    }
    std::_Uninitialized_move<std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
      v19,
      v17,
      v18);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[16 * v10];
    *(_QWORD *)(a1 + 16) = &v15[16 * v9];
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 16 * v9);
    throw;
  }
  return result;
}
