/*
 * XREFs of ?_Reallocate_exactly@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ?reserve@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEAUEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@QEAU1@0PEAU1@AEAV?$allocator@UEffectInput@@@0@@Z
 *     ?_Change_array@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXQEAUEffectInput@@_K1@Z
 */

__int64 __fastcall std::vector<EffectInput>::_Reallocate_exactly(struct EffectInput **a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  SIZE_T size_of; // rax
  EffectInput *v6; // rbx

  v3 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<104>(a2);
  v6 = (EffectInput *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  std::_Uninitialized_copy<EffectInput *>(*a1, a1[1], v6);
  return std::vector<EffectInput>::_Change_array((__int64)a1, (__int64)v6, v3, a2);
}
