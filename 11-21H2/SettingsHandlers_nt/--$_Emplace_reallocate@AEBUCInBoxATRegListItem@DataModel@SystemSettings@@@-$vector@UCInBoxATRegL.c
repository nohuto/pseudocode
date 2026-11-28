/*
 * XREFs of ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007E978
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800804AC (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180080560 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007E910 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007ED94 (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *result; // rax
  __int64 v20; // rcx
  _QWORD *v21; // [rsp+28h] [rbp-40h]
  _QWORD *v22; // [rsp+70h] [rbp+8h]
  __int64 v23; // [rsp+78h] [rbp+10h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v9 = v7 + 1;
  v10 = (0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3) <= 0x666666666666666LL - v10 )
  {
    v11 = v9;
    if ( v10 - 0x3333333333333333LL * ((a1[2] - *a1) >> 3) >= v9 )
      v11 = v10 - 0x3333333333333333LL * ((a1[2] - *a1) >> 3);
    if ( v11 > 0x666666666666666LL )
      __scrt_throw_std_bad_array_new_length();
    v8 = v11;
  }
  v23 = v8;
  v24 = 5 * v8;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * v8);
  v13 = v12;
  v21 = v12;
  v14 = &v12[5 * v6];
  try
  {
    std::wstring::wstring(v14, a3);
    *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
    *((_BYTE *)v14 + 36) = *(_BYTE *)(a3 + 36);
    v22 = v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v17, a2, v13);
      v22 = v13;
      v16 = v14 + 5;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[5 * v9];
    v18 = &v13[v24];
    a1[2] = (__int64)&v13[v24];
    result = v14;
  }
  catch ( ... )
  {
    std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(v18, v22, v14 + 5);
    std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(v20, v21, v23);
    throw;
  }
  return result;
}
