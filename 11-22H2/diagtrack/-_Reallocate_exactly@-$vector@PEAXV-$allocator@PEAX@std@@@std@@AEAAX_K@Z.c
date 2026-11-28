/*
 * XREFs of ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18013B0A8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052988 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18013B080 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

__int64 __fastcall std::vector<void *>::_Reallocate_exactly(__int64 a1)
{
  size_t size_of; // rax
  char *v3; // rax
  char *v5; // [rsp+38h] [rbp+10h]

  size_of = std::_Get_size_of_n<8>(0xCuLL);
  v3 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v5 = v3;
  try
  {
    memmove_0(v3, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v5, 0x60uLL);
    throw;
  }
  return std::vector<void *>::_Change_array();
}
