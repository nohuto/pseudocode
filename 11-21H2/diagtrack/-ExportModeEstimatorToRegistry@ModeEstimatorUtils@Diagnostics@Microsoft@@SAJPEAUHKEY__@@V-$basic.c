/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800BA9D8
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BB574 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ??$_UIntegral_to_string@_WI@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@I@Z @ 0x1800BAD88 (--$_UIntegral_to_string@_WI@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1800BB2F8 (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800BB3D4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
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
  DWORD dwOptions; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsb; // [rsp+20h] [rbp-E0h]
  __m128i v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h]
  __int128 v29; // [rsp+A0h] [rbp-60h]
  int v30[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v31[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v34; // [rsp+F8h] [rbp-8h]
  _OWORD v35[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v36[4]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v22 = *a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, &v22, 0LL);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v24 = 0LL;
    v25 = 0LL;
    if ( &v24 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        &v24,
        *(_QWORD *)(a3 + 16),
        *(_QWORD *)(a3 + 24));
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v24 + 1) - v24) >> 3) )
      {
        v22.m128i_i64[0] = (__int64)L"InputCount";
        v22.m128i_i64[1] = 10LL;
        *(__m128i *)v31 = v22;
        *(__m128i *)v23 = *a2;
        v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int64)v23,
                (__m128i *)v31,
                *(_DWORD *)a3,
                0);
        v5 = v15;
        if ( v15 >= 0 )
        {
          v22.m128i_i64[0] = (__int64)L"SlotCount";
          v22.m128i_i64[1] = 9LL;
          *(__m128i *)v31 = v22;
          *(__m128i *)v23 = *a2;
          v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v23,
                  (__m128i *)v31,
                  -858993459 * (unsigned int)((__int64)(*((_QWORD *)&v24 + 1) - v24) >> 3),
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
          (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v15,
          dwOptionsb);
        goto LABEL_20;
      }
      std::_UIntegral_to_string<wchar_t,unsigned int>(v31, i);
      v7 = std::wstring::wstring(v36, a2);
      v8 = std::wstring::append(v7, L"\\");
      v35[0] = *(_OWORD *)v8;
      v35[1] = *((_OWORD *)v8 + 1);
      v8[2] = 0LL;
      v8[3] = 7LL;
      *(_WORD *)v8 = 0;
      std::operator+<wchar_t>(v32, v35, v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      v9 = (_QWORD *)(v24 + 40LL * i);
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      *(_QWORD *)&v26 = v9;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)v9 + v10) );
      *((_QWORD *)&v26 + 1) = v10;
      *(_QWORD *)&v27 = L"Name";
      *((_QWORD *)&v27 + 1) = 4LL;
      v11 = v32;
      if ( v34 >= 8 )
        v11 = (__int64 *)v32[0];
      *(_QWORD *)&v28 = v11;
      *((_QWORD *)&v28 + 1) = v33;
      *(_OWORD *)v30 = v26;
      *(_OWORD *)v23 = v27;
      *(_OWORD *)v31 = v28;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v31, (int)v23, (int)v30, 0);
      v5 = v12;
      if ( v12 < 0 )
      {
        v18 = 67LL;
        goto LABEL_25;
      }
      v13 = *(_DWORD *)(v24 + 40LL * i + 32);
      *(_QWORD *)&v29 = L"Value";
      *((_QWORD *)&v29 + 1) = 5LL;
      v14 = v32;
      if ( v34 >= 8 )
        v14 = (__int64 *)v32[0];
      v22.m128i_i64[0] = (__int64)v14;
      v22.m128i_i64[1] = v33;
      *(_OWORD *)v31 = v29;
      *(__m128i *)v23 = v22;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v23, (__m128i *)v31, v13, 0);
      v5 = v12;
      if ( v12 < 0 )
        break;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    }
    v18 = 68LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v12,
      dwOptionsa);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
LABEL_20:
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5,
      dwOptions);
  }
  return v5;
}
