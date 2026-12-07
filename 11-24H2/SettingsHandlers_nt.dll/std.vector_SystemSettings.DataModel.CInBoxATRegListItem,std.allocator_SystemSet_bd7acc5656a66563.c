/*
 * XREFs of ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@1@QEAUCInBoxATRegListItem@DataModel@SystemSettings@@AEBU345@@Z
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  unsigned __int64 size_of; // rax
  void **v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  void **v17; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x666666666666666LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v6 + 1;
  v8 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<40>(v8);
  v10 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = 5 * v5;
  v12 = (__int64)&v10[5 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::construct<SystemSettings::DataModel::CInBoxATRegListItem,SystemSettings::DataModel::CInBoxATRegListItem const &>(
      v11,
      v12,
      a3);
    v17 = (void **)v12;
    v13 = a1[1];
    v14 = (__int64)v10;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v15, a2, (__int64)v10);
      v17 = v10;
      v14 = v12 + 40;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v17, (void **)(v12 + 40));
    std::_Deallocate<16,0>(v10, 40 * v8);
    throw;
  }
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array((__int64)a1, (__int64)v10, v7, v8);
  return v12;
}
