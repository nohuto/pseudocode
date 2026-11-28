/*
 * XREFs of ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x18029CBA8
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x180297DE0 (--$-0AEAU-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionVa.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18029DAB4 (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     ??1?$_Tidy_guard@V?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18029E4E8 (--1-$_Tidy_guard@V-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Construct_n<Microsoft::Diagnostics::DimensionValue * const &,Microsoft::Diagnostics::DimensionValue * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    size_of = std::_Get_size_of_n<72>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[9 * a2];
    v10 = a1;
    a1[1] = std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *>(*a3, *a4, v9, a1);
    v10 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>(&v10);
  }
}
