/*
 * XREFs of ??$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEBU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 size_of; // rax
  _QWORD *v14; // r14
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rsi
  _BYTE *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-58h]
  unsigned __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 *v23; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+88h] [rbp+10h]
  unsigned __int64 v27; // [rsp+98h] [rbp+20h]
  unsigned __int64 v28; // [rsp+98h] [rbp+20h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a4 - a3) >> 3);
  v27 = v7;
  v23 = a1 + 1;
  v8 = *a1;
  v9 = a1[1];
  v21 = v9;
  v10 = a1[2] - v9;
  result = (unsigned __int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v7 )
  {
    if ( v7 <= v10 / 40 )
    {
      v17 = 8 * ((a4 - a3) >> 3);
      if ( v7 >= 0xCCCCCCCCCCCCCCCDuLL * ((v9 - a2) >> 3) )
      {
        try
        {
          v29 = v17 + a2;
          a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2, v9, v17 + a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v9);
          result = std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                     a3,
                     a4,
                     a2,
                     (__int64)a1);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v29, *v23, a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v29, *v23);
          *v23 = v9;
          throw;
        }
      }
      else
      {
        v18 = v9 - v17;
        a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v9 - v17, v9, v9);
        if ( v9 - v17 != a2 )
        {
          v19 = (_BYTE *)(v9 + 36);
          do
          {
            v18 -= 40LL;
            v19 -= 40;
            std::wstring::operator=(v19 - 36, v18);
            *((_DWORD *)v19 - 1) = *(_DWORD *)&v19[-4 - v17];
            *v19 = v19[-v17];
          }
          while ( v18 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v17 + a2);
        try
        {
          result = std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(
                     a3,
                     a4,
                     a2,
                     (__int64)a1);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2 + 40 * v27, a2 + 80 * v27, a2);
          std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
            a2 + 80 * v27,
            *v23,
            a2 + 40 * v27);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v21, *v23);
          *v23 = v21;
          throw;
        }
      }
    }
    else
    {
      v12 = 0xCCCCCCCCCCCCCCCDuLL * ((v9 - v8) >> 3);
      if ( v7 > 0x666666666666666LL - v12 )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
      }
      v22 = v12 - 0x3333333333333333LL * ((a4 - a3) >> 3);
      v28 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v22);
      size_of = std::_Get_size_of_n<40>(v28);
      v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(
          a3,
          a4,
          (__int64)&v14[(a2 - v8) >> 3],
          (__int64)a1);
        v25 = (__int64)&v14[(a2 - v8) >> 3];
        if ( v7 == 1 && a2 == v9 )
        {
          v15 = (__int64)v14;
          v16 = v8;
        }
        else
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v8, a2, (__int64)v14);
          v25 = (__int64)v14;
          v15 = (__int64)&v14[5 * v7 + ((a2 - v8) >> 3)];
          v16 = a2;
        }
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v16, v9, v15);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
          v25,
          (__int64)&v14[5 * v7 + ((a2 - v8) >> 3)]);
        std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(v20, v14, v28);
        throw;
      }
      return std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array(
               (__int64)a1,
               (__int64)v14,
               v22,
               v28);
    }
  }
  return result;
}
