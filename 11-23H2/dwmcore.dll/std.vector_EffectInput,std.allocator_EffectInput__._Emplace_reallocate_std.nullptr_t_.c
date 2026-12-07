/*
 * XREFs of ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 * Callers:
 *     ??$emplace_back@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA?A_T$$QEA$$T@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEAUEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@QEAU1@0PEAU1@AEAV?$allocator@UEffectInput@@@0@@Z
 *     ??$_Uninitialized_move@PEAUEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@QEAU1@0PEAU1@AEAV?$allocator@UEffectInput@@@0@@Z
 *     ?_Change_array@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXQEAUEffectInput@@_K1@Z
 */

char *__fastcall std::vector<EffectInput>::_Emplace_reallocate<std::nullptr_t>(
        __int64 a1,
        const struct EffectInput *a2)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  SIZE_T size_of; // rax
  EffectInput *v11; // rsi
  char *v12; // r14
  const struct EffectInput *v13; // rdx
  struct EffectInput *v14; // rcx

  v3 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v4 = 0x276276276276276LL;
  v6 = ((__int64)a2 - *(_QWORD *)a1) / 104;
  if ( v3 == 0x276276276276276LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v3 + 1;
  v8 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x276276276276276LL - (v8 >> 1) )
  {
    v4 = v9 + v8;
    if ( v9 + v8 < v7 )
    {
      v4 = v7;
    }
  }
  size_of = std::_Get_size_of_n<104>(v4);
  v11 = (EffectInput *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (char *)v11 + 104 * v6;
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 1) = 0LL;
  v12[16] = 0;
  *((_OWORD *)v12 + 3) = 0LL;
  v13 = *(const struct EffectInput **)(a1 + 8);
  v14 = *(struct EffectInput **)a1;
  if ( a2 == v13 )
  {
    std::_Uninitialized_copy<EffectInput *>(v14, v13, v11);
  }
  else
  {
    std::_Uninitialized_move<EffectInput *>(v14, a2, v11);
    std::_Uninitialized_move<EffectInput *>(a2, *(const struct EffectInput **)(a1 + 8), (EffectInput *)(v12 + 104));
  }
  std::vector<EffectInput>::_Change_array(a1, (__int64)v11, v7, v4);
  return v12;
}
