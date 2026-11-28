/*
 * XREFs of ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027D71C
 * Callers:
 *     ?push_back@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUDimensionValue@Diagnostics@Microsoft@@@Z @ 0x18028709C (-push_back@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnost.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027DB60 (--$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18027DBA4 (--$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 *     ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x18028694C (-_Change_array@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diag.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Emplace_reallocate<Microsoft::Diagnostics::DimensionValue>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  Microsoft::Diagnostics::DimensionValue *v12; // rax
  Microsoft::Diagnostics::DimensionValue *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // r14
  __int64 v16; // rdx
  Microsoft::Diagnostics::DimensionValue *v17; // r8
  __int64 v18; // rcx
  _QWORD *result; // rax
  __int64 v20; // rcx
  Microsoft::Diagnostics::DimensionValue *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::DimensionValue *v23; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 72;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x38E38E38E38E38ELL;
  if ( v6 == 0x38E38E38E38E38ELL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v6 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<72>(v7);
  v12 = (Microsoft::Diagnostics::DimensionValue *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v21 = v12;
  v14 = 9 * v5;
  v15 = (_QWORD *)((char *)v12 + 72 * v5);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue>(
      v14,
      v15,
      a3);
    v23 = (Microsoft::Diagnostics::DimensionValue *)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(v18, a2, v13);
      v23 = v13;
      v17 = (Microsoft::Diagnostics::DimensionValue *)(v15 + 9);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(v18, v16, v17);
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Change_array(a1, v13, v8, v7, v21);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
      v23,
      (Microsoft::Diagnostics::DimensionValue *)(v15 + 9));
    std::allocator<Microsoft::Diagnostics::DimensionValue>::deallocate(v20, v22, v7);
    throw;
  }
  return result;
}
