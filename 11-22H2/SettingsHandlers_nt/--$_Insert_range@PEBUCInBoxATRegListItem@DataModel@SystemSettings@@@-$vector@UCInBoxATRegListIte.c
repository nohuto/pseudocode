/*
 * XREFs of ??$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1800756A0
 * Callers:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x180076070 (--$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@-$vector@UCInBoxATRegListItem@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18002EF94 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075384 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_copy@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEBU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075C1C (--$_Uninitialized_copy@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075CFC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ?_Calculate_growth@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18007E01C (-_Calculate_growth@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ?_Change_array@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K1@Z @ 0x18007E11C (-_Change_array@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATReg.c)
 */

unsigned __int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rcx
  size_t size_of; // rax
  _QWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rsi
  _BYTE *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+28h] [rbp-50h]
  __int64 *v25; // [rsp+80h] [rbp+8h]
  __int64 v27; // [rsp+88h] [rbp+10h]
  unsigned __int64 v29; // [rsp+98h] [rbp+20h]
  unsigned __int64 v30; // [rsp+98h] [rbp+20h]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a4 - a3) >> 3);
  v29 = v7;
  v25 = a1 + 1;
  v8 = *a1;
  v9 = a1[1];
  v20 = v9;
  v10 = a1[2] - v9;
  result = (unsigned __int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v7 )
  {
    if ( v7 <= v10 / 40 )
    {
      v16 = 8 * ((a4 - a3) >> 3);
      if ( v7 >= 0xCCCCCCCCCCCCCCCDuLL * ((v9 - a2) >> 3) )
      {
        try
        {
          v31 = v16 + a2;
          a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v9);
          result = std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, a1, v9);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v31);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v31, *v25);
          *v25 = v23;
          throw;
        }
      }
      else
      {
        v17 = v9 - v16;
        a1[1] = std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v9 - v16);
        if ( v9 - v16 != a2 )
        {
          v18 = (_BYTE *)(v9 + 36);
          do
          {
            v17 -= 40LL;
            v18 -= 40;
            std::wstring::operator=(v18 - 36, v17);
            *((_DWORD *)v18 - 1) = *(_DWORD *)&v18[-4 - v16];
            *v18 = v18[-v16];
          }
          while ( v17 != a2 );
        }
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, v16 + a2);
        try
        {
          result = std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(a3, a4, a2, a1, v20);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2 + 40 * v29);
          std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
            a2 + 80 * v29,
            *v25,
            a2 + 40 * v29);
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v22, *v25);
          *v25 = v22;
          throw;
        }
      }
    }
    else
    {
      v12 = 0xCCCCCCCCCCCCCCCDuLL * ((v9 - v8) >> 3);
      if ( v7 > 0x666666666666666LL - v12 )
        std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
      v24 = v12 - 0x3333333333333333LL * ((a4 - a3) >> 3);
      v30 = std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Calculate_growth(a1, v24);
      size_of = std::_Get_size_of_n<40>(v30);
      v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::_Uninitialized_copy<SystemSettings::DataModel::CInBoxATRegListItem const *>(
          a3,
          a4,
          &v14[(a2 - v8) >> 3],
          a1,
          &v14[(a2 - v8) >> 3]);
        v27 = v21;
        if ( v7 == 1 && a2 == v9 )
        {
          v15 = v8;
        }
        else
        {
          std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v8);
          v27 = (__int64)v14;
          v15 = a2;
        }
        std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v15);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
          v27,
          (__int64)&v14[5 * v7 + ((a2 - v8) >> 3)]);
        std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(v19, v14, v30);
        throw;
      }
      return std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Change_array(a1, v14, v24, v30);
    }
  }
  return result;
}
