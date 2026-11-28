/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802AA33C
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802A9740 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18011E9D4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ?_Ufill@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x18011EBE0 (-_Ufill@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@2@0@Z @ 0x180137E24 (-_Destroy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetInternalState@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAX$$QEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@K@Z @ 0x1802AB3E4 (-SetInternalState@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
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
  unsigned __int64 v10; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v11; // rbx
  int v12; // eax
  __m128i v14; // [rsp+28h] [rbp-69h] BYREF
  __int128 v15; // [rsp+38h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17; // [rsp+50h] [rbp-41h] BYREF
  __m128i v18; // [rsp+58h] [rbp-39h] BYREF
  __int128 v19; // [rsp+68h] [rbp-29h]
  __int128 v20; // [rsp+78h] [rbp-19h]
  __int128 *v21; // [rsp+88h] [rbp-9h]
  void **v22; // [rsp+98h] [rbp+7h] BYREF
  __int128 v23; // [rsp+A0h] [rbp+Fh]
  __int128 v24; // [rsp+B0h] [rbp+1Fh]
  __int128 *v25; // [rsp+C0h] [rbp+2Fh]
  void ***v26; // [rsp+D0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned int v28; // [rsp+100h] [rbp+6Fh] BYREF
  int v29; // [rsp+104h] [rbp+73h]
  unsigned int v30; // [rsp+108h] [rbp+77h] BYREF
  unsigned int v31; // [rsp+110h] [rbp+7Fh] BYREF

  LOBYTE(v31) = a4;
  v29 = HIDWORD(a2);
  v17 = -2147483646LL;
  v15 = 0LL;
  v16 = 0LL;
  v28 = 0;
  v14.m128i_i64[0] = (__int64)L"InputCount";
  v14.m128i_i64[1] = 10LL;
  v18 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v14, &v28);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 97LL;
LABEL_5:
    v9 = (unsigned int)Dword;
    goto LABEL_6;
  }
  v31 = 0;
  v14.m128i_i64[0] = (__int64)L"SlotCount";
  v14.m128i_i64[1] = 9LL;
  v18 = v14;
  v14 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v17, &v14, &v18, &v31);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 99LL;
    goto LABEL_5;
  }
  if ( v31 == -858993459 * (unsigned int)((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) )
  {
    v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v15 + 1) - v15) >> 3);
    if ( v31 >= v10 )
    {
      if ( v31 > v10 )
      {
        if ( v31 <= 0xCCCCCCCCCCCCCCCDuLL * ((v16 - (__int64)v15) >> 3) )
          *((_QWORD *)&v15 + 1) = std::vector<std::pair<std::wstring,unsigned long>>::_Ufill(
                                    v10,
                                    *((__int64 *)&v15 + 1),
                                    v31 - v10);
        else
          std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
            (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v15,
            v31);
      }
    }
    else
    {
      v11 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v15 + 40LL * v31);
      std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Destroy(
        v10,
        v11,
        *((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v15 + 1));
      *((_QWORD *)&v15 + 1) = v11;
    }
    v30 = 0;
    *(_QWORD *)&v19 = a3;
    *((_QWORD *)&v19 + 1) = &v31;
    *(_QWORD *)&v20 = &v17;
    *((_QWORD *)&v20 + 1) = &v30;
    v21 = &v15;
    v22 = &std::_Func_impl_no_alloc<_lambda_5b191b0fa49e447e87fde452fbdd3c1d_,bool,std::wstring_view>::`vftable';
    v23 = v19;
    v24 = v20;
    v25 = &v15;
    v26 = &v22;
    v18 = *a3;
    v12 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v18, (__int64)&v22, 1, 0xF003Fu);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
        (const char *)(unsigned int)v12);
    if ( v30 >= v28 )
    {
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::SetInternalState(a1, &v15);
      v7 = 0;
      goto LABEL_20;
    }
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 129LL;
  }
  else
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 100LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
    (const char *)v9);
LABEL_20:
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v15);
  return v7;
}
