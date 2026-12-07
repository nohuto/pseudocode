/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0KI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ?_Calculate_growth@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  unsigned __int64 size_of; // rax
  _QWORD *v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rcx
  wil::StoredFailureInfo *v14; // [rsp+70h] [rbp+18h]

  if ( a2 > 0x186186186186186LL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v4 = 0xCF3CF3CF3CF3CF3DuLL * (a1[1] - *a1);
  v5 = std::vector<wil::StoredFailureInfo>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<168>(v5);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    v14 = std::_Uninitialized_value_construct_n<std::allocator<wil::StoredFailureInfo>>(
            (wil::StoredFailureInfo *)&v7[21 * v4],
            a2 - v4);
    std::_Uninitialized_move<wil::StoredFailureInfo *>(*a1, a1[1], (__int64)v7);
    v8 = v5;
    v9 = a2;
    v10 = (__int64)v7;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>((volatile signed __int32 **)&v7[21 * v4], v14);
    std::allocator<wil::StoredFailureInfo>::deallocate(v13, v7, v5);
    throw;
  }
  return std::vector<wil::StoredFailureInfo>::_Change_array(v11, v10, v9, v8);
}
