/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800EEA3C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180077C58 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18013858C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18014C1C0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18015BE64 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v8; // rdi
  __int128 v9; // xmm6
  int *v10; // r8
  int *v11; // rdx
  int *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  char *Src; // rdx
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+78h] [rbp-90h] BYREF
  int v21[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]
  char v23; // [rsp+A0h] [rbp-68h] BYREF
  void *v24[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v26; // [rsp+C0h] [rbp-48h]
  _OWORD v27[3]; // [rsp+C8h] [rbp-40h] BYREF

  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v19);
  *(_OWORD *)Src_8 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, (__int64)v27, a1 + 1128, (const char *)Src_8, 1);
  v8 = 0LL;
  v9 = v27[0];
  while ( 1 )
  {
    *(_QWORD *)v21 = a5;
    *(_QWORD *)&v21[2] = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v19[1] - v19[0]) >> 3);
    v22 = *(_QWORD *)&v21[2] - 2LL;
    v10 = v21;
    v11 = &v21[2];
    do
    {
      v12 = v11;
      if ( *(_QWORD *)v11 >= *(_QWORD *)v10 )
        v12 = v10;
      v10 = v12;
      v11 += 2;
    }
    while ( v11 != (int *)&v23 );
    if ( (unsigned __int64)(unsigned int)v8 >= *(_QWORD *)v12 )
      break;
    v13 = v19[0] + 40 * v8;
    v14 = *(unsigned int *)(v13 + 32);
    if ( (unsigned int)v14 < a4 )
      break;
    std::_UIntegral_to_string<wchar_t,unsigned long>(v21, v14);
    v15 = std::operator+<wchar_t>(v27, (_QWORD *)v13, L":");
    std::operator+<wchar_t>((__int64 *)v24, v15, v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    Src = (char *)v24;
    if ( v26 >= 8 )
      Src = (char *)v24[0];
    Src_8[0] = (void *)&LocaleName;
    Src_8[1] = 0LL;
    *(_OWORD *)v21 = v9;
    JsonBuilder::AddValue((unsigned __int64 *)(a1 + 16), &v20, 0, (__int64)v21, (char *)Src_8, 0xF5u, 2 * v25, Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    v8 = (unsigned int)(v8 + 1);
  }
  return std::vector<std::pair<std::wstring,long>>::_Tidy(v19);
}
