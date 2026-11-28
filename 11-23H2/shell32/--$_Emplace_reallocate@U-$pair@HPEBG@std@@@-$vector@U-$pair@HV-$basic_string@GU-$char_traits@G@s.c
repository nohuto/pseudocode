/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAU21@$$QEAU?$pair@HPEBG@1@@Z @ 0x180578BEC
 * Callers:
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z @ 0x180579104 (--$emplace_back@U-$pair@HPEBG@std@@@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180080384 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180286AEC (-_Calculate_growth@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$_Uninitialized_move@PEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@YAPEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@@Z @ 0x180578EEC (--$_Uninitialized_move@PEAU-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_Change_array@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@_K1@Z @ 0x18057E8D0 (-_Change_array@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@.c)
 */

char *__fastcall std::vector<std::pair<int,std::wstring>>::_Emplace_reallocate<std::pair<int,unsigned short const *>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  SIZE_T size_of; // rax
  char *v10; // rdi
  char *v11; // rsi
  __int64 v12; // rdx
  char *v13; // r8
  __int64 v14; // rcx
  __int64 v16; // [rsp+70h] [rbp+8h]
  unsigned __int64 v17; // [rsp+78h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v17 = v7 + 1;
  v8 = std::vector<std::pair<int,std::wstring>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v8);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = &v10[40 * v6];
  try
  {
    *(_DWORD *)v11 = *(_DWORD *)a3;
    std::wstring::wstring((_QWORD *)v11 + 1, *(_WORD **)(a3 + 8));
    v16 = (__int64)v11;
    v12 = a1[1];
    v13 = v10;
    v14 = *a1;
    if ( a2 != v12 )
    {
      std::_Uninitialized_move<std::pair<int,std::wstring> *,std::allocator<std::pair<int,std::wstring>>>(v14, a2, v10);
      v16 = (__int64)v10;
      v13 = v11 + 40;
      v12 = a1[1];
      v14 = a2;
    }
    std::_Uninitialized_move<std::pair<int,std::wstring> *,std::allocator<std::pair<int,std::wstring>>>(v14, v12, v13);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<int,std::wstring>>>(v16, (__int64)(v11 + 40));
    std::_Deallocate<16,0>(v10, 40 * v8);
    throw;
  }
  std::vector<std::pair<int,std::wstring>>::_Change_array(a1, v10, v17, v8, v8, v10);
  return v11;
}
