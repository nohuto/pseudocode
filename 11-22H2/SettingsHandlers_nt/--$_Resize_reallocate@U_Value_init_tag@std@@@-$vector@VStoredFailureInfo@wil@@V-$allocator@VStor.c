/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800AE364
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AEB38 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Get_size_of_n@$0KI@@std@@YA_K_K@Z @ 0x1800ADFCC (--$_Get_size_of_n@$0KI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AE56C (--$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@st.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AE680 (--$_Uninitialized_value_construct_n@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStore.c)
 *     ?_Calculate_growth@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEBA_K_K@Z @ 0x1800B49D8 (-_Calculate_growth@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@.c)
 */

__int64 __fastcall std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  size_t size_of; // rax
  _QWORD *v10; // r14
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v16; // rcx
  wil::StoredFailureInfo *v17; // [rsp+70h] [rbp+18h]

  if ( a2 > 0x186186186186186LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  v8 = std::vector<wil::StoredFailureInfo>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<168>(v8);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    v17 = (wil::StoredFailureInfo *)std::_Uninitialized_value_construct_n<std::allocator<wil::StoredFailureInfo>>((wil::StoredFailureInfo *)&v10[21 * v7]);
    std::_Uninitialized_move<wil::StoredFailureInfo *>(*a1, a1[1], v10);
    v11 = v8;
    v12 = a2;
    v13 = v10;
    v14 = a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>((wil::StoredFailureInfo *)&v10[21 * v7], v17);
    std::allocator<wil::StoredFailureInfo>::deallocate(v16, v10, v8);
    throw;
  }
  return std::vector<wil::StoredFailureInfo>::_Change_array(v14, v13, v12, v11, a5);
}
