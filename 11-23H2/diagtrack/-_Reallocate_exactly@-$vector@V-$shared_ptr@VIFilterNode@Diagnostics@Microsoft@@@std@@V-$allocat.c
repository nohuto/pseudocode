/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180148198
 * Callers:
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180023A9C (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800BA8FC (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rdi
  size_t size_of; // rax
  char *v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rdx
  char **v14; // rcx
  char *v16; // [rsp+30h] [rbp+8h]

  v7 = (a1[1] - *a1) >> 4;
  size_of = std::_Get_size_of_n<16>(a2);
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v16 = v9;
  try
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      *a1,
      a1[1],
      v9);
    v10 = a2;
    v11 = v7;
    v13 = v12;
    v14 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v16, 16 * a2);
    throw;
  }
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array(v14, v13, v11, v10, a5);
}
