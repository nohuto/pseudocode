/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x180059CB8
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18005B564 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x180169CC8 (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 i; // rdi
  __int128 *v9; // r8
  char *v10; // rdx
  __int128 *v11; // rcx
  unsigned int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  __m128i v15; // [rsp+30h] [rbp-A1h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-91h] BYREF
  __m128i v17[3]; // [rsp+58h] [rbp-79h] BYREF
  __int128 v18; // [rsp+90h] [rbp-41h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-31h]
  char v20; // [rsp+A8h] [rbp-29h] BYREF
  char *v21[4]; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+D0h] [rbp-1h] BYREF

  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v16);
  v15 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v17, a1 + 1056, &v15, 1);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    *(_QWORD *)&v18 = a5;
    *((_QWORD *)&v18 + 1) = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v16[1] - v16[0]) >> 3);
    v19 = *((_QWORD *)&v18 + 1) - 2LL;
    v9 = &v18;
    v10 = (char *)&v18 + 8;
    do
    {
      v11 = (__int128 *)v10;
      if ( *(_QWORD *)v10 >= *(_QWORD *)v9 )
        v11 = v9;
      v9 = v11;
      v10 += 8;
    }
    while ( v10 != &v20 );
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)v11 )
      break;
    v12 = (unsigned int *)(v16[0] + 40 * i);
    v13 = v12[8];
    if ( (unsigned int)v13 < a4 )
      break;
    std::_UIntegral_to_string<wchar_t,unsigned long>(&v18, v13, v11);
    v14 = std::operator+<wchar_t>(v22, v12, (void *)L":");
    std::operator+<wchar_t>(v21, v14, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
    v15.m128i_i64[0] = (__int64)&LocaleName;
    v15.m128i_i64[1] = 0LL;
    v18 = (unsigned __int64)&LocaleName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(a1, v17, &v18, v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v16);
}
