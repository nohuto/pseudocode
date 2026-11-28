/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800EE9F8
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EDFF0 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EEDA8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1801453A8 (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18014BB10 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??$_UIntegral_to_string@_WI@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@I@Z @ 0x18015B430 (--$_UIntegral_to_string@_WI@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rax
  int v12; // eax
  int v13; // r9d
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // rdx
  __m128i v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h]
  __int128 v26; // [rsp+A0h] [rbp-60h]
  int v27[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v28[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v31; // [rsp+F8h] [rbp-8h]
  _OWORD v32[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v33[4]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v19 = *a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, &v19, 0LL);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v21 = 0LL;
    v22 = 0LL;
    if ( &v21 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        &v21,
        *(_QWORD *)(a3 + 16),
        *(_QWORD *)(a3 + 24));
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3) )
      {
        v19.m128i_i64[0] = (__int64)L"InputCount";
        v19.m128i_i64[1] = 10LL;
        *(__m128i *)v28 = v19;
        *(__m128i *)v20 = *a2;
        v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int64)v20,
                (__int64)v28,
                *(_DWORD *)a3,
                0);
        v5 = v15;
        if ( v15 >= 0 )
        {
          v19.m128i_i64[0] = (__int64)L"SlotCount";
          v19.m128i_i64[1] = 9LL;
          *(__m128i *)v28 = v19;
          *(__m128i *)v20 = *a2;
          v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v20,
                  (__int64)v28,
                  -858993459 * (unsigned int)((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3),
                  0);
          v5 = v15;
          if ( v15 >= 0 )
          {
            v5 = 0;
            goto LABEL_20;
          }
          v16 = 72LL;
        }
        else
        {
          v16 = 71LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v15);
        goto LABEL_20;
      }
      std::_UIntegral_to_string<wchar_t,unsigned int>(v28, i);
      v7 = std::wstring::wstring(v33, a2);
      v8 = std::wstring::append(v7, L"\\");
      v32[0] = *(_OWORD *)v8;
      v32[1] = *((_OWORD *)v8 + 1);
      v8[2] = 0LL;
      v8[3] = 7LL;
      *(_WORD *)v8 = 0;
      std::operator+<wchar_t>(v29, v32, v28);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
      v9 = (_QWORD *)(v21 + 40LL * i);
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      *(_QWORD *)&v23 = v9;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)v9 + v10) );
      *((_QWORD *)&v23 + 1) = v10;
      *(_QWORD *)&v24 = L"Name";
      *((_QWORD *)&v24 + 1) = 4LL;
      v11 = v29;
      if ( v31 >= 8 )
        v11 = (__int64 *)v29[0];
      *(_QWORD *)&v25 = v11;
      *((_QWORD *)&v25 + 1) = v30;
      *(_OWORD *)v27 = v23;
      *(_OWORD *)v20 = v24;
      *(_OWORD *)v28 = v25;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v28,
              (__int64)v20,
              (__int64)v27,
              0);
      v5 = v12;
      if ( v12 < 0 )
      {
        v18 = 67LL;
        goto LABEL_25;
      }
      v13 = *(_DWORD *)(v21 + 40LL * i + 32);
      *(_QWORD *)&v26 = L"Value";
      *((_QWORD *)&v26 + 1) = 5LL;
      v14 = v29;
      if ( v31 >= 8 )
        v14 = (__int64 *)v29[0];
      v19.m128i_i64[0] = (__int64)v14;
      v19.m128i_i64[1] = v30;
      *(_OWORD *)v28 = v26;
      *(__m128i *)v20 = v19;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__int64)v28, v13, 0);
      v5 = v12;
      if ( v12 < 0 )
        break;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    }
    v18 = 68LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
LABEL_20:
    std::vector<std::pair<std::wstring,long>>::_Tidy(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5);
  }
  return v5;
}
