/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802E7CB4
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E70B8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BE55C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x1800BE63C (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800F9740 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1801464DC (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18014C1C0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4)
{
  int Dword; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int128 *v10; // rdi
  unsigned __int64 v11; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v12; // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __m128i v16; // [rsp+20h] [rbp-79h] BYREF
  __int128 v17; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+40h] [rbp-59h]
  __int64 v19; // [rsp+48h] [rbp-51h] BYREF
  __m128i v20; // [rsp+50h] [rbp-49h] BYREF
  __int128 v21; // [rsp+60h] [rbp-39h]
  __int128 v22; // [rsp+70h] [rbp-29h]
  __int128 *v23; // [rsp+80h] [rbp-19h]
  void **v24; // [rsp+90h] [rbp-9h] BYREF
  __int128 v25; // [rsp+98h] [rbp-1h]
  __int128 v26; // [rsp+A8h] [rbp+Fh]
  __int128 *v27; // [rsp+B8h] [rbp+1Fh]
  void ***v28; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v30; // [rsp+108h] [rbp+6Fh] BYREF
  int v31; // [rsp+10Ch] [rbp+73h]
  unsigned int v32; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v33; // [rsp+118h] [rbp+7Fh] BYREF

  LOBYTE(v33) = a4;
  v31 = HIDWORD(a2);
  v19 = -2147483646LL;
  v17 = 0LL;
  v18 = 0LL;
  v30 = 0;
  v16.m128i_i64[0] = (__int64)L"InputCount";
  v16.m128i_i64[1] = 10LL;
  v20 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v20, &v16, &v30);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 97LL;
LABEL_5:
    v9 = (unsigned int)Dword;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v9);
    goto LABEL_22;
  }
  v33 = 0;
  v16.m128i_i64[0] = (__int64)L"SlotCount";
  v16.m128i_i64[1] = 9LL;
  v20 = v16;
  v16 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v19, &v16, &v20, &v33);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 99LL;
    goto LABEL_5;
  }
  v10 = (__int128 *)(a1 + 16);
  if ( v33 != -858993459 * (unsigned int)((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 100LL;
    goto LABEL_6;
  }
  v11 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v17 + 1) - v17) >> 3);
  if ( v33 >= v11 )
  {
    if ( v33 > v11 )
    {
      if ( v33 <= 0xCCCCCCCCCCCCCCCDuLL * ((v18 - (__int64)v17) >> 3) )
        *((_QWORD *)&v17 + 1) = std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::wstring,unsigned long>>>(
                                  *((__int64 *)&v17 + 1),
                                  v33 - v11);
      else
        std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
          (__int64 *)&v17,
          v33,
          *((__int64 *)&v17 + 1),
          v17,
          v16.m128i_i64[0],
          v16.m128i_i64[1]);
    }
  }
  else
  {
    v12 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v17 + 40LL * v33);
    std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(
      v12,
      *((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v17 + 1));
    *((_QWORD *)&v17 + 1) = v12;
  }
  v32 = 0;
  *(_QWORD *)&v21 = a3;
  *((_QWORD *)&v21 + 1) = &v33;
  *(_QWORD *)&v22 = &v19;
  *((_QWORD *)&v22 + 1) = &v32;
  v23 = &v17;
  v24 = &std::_Func_impl_no_alloc<_lambda_1629ad7d8bdf9c414ec25d9b59fb2d98_,bool,std::wstring_view>::`vftable';
  v25 = v21;
  v26 = v22;
  v27 = &v17;
  v28 = &v24;
  v20 = *a3;
  v13 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v20, (__int64)&v24, 1, 0xF003Fu);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v13);
  v14 = v30;
  if ( v32 < v30 )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 129LL;
    goto LABEL_6;
  }
  if ( v10 != &v17 )
  {
    std::vector<std::pair<std::wstring,long>>::_Tidy(a1 + 16);
    *v10 = v17;
    *(_QWORD *)(a1 + 32) = v18;
    v17 = 0LL;
    v18 = 0LL;
  }
  *(_DWORD *)a1 = v14;
  v7 = 0;
LABEL_22:
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v17);
  return v7;
}
