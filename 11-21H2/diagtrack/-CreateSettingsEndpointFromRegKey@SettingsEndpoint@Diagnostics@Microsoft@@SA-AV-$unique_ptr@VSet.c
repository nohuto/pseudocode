/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B9268
 * Callers:
 *     _lambda_8ec1023c617b76adee5d05a229428dfe_::operator() @ 0x1801B7C24 (_lambda_8ec1023c617b76adee5d05a229428dfe_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801B5D58 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_1801B5D58.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C1B00 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C1B70 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C1BE0 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C1C50 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C1CC0 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r10
  char v6; // al
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // xmm1_8
  __int128 *v16; // rdx
  int String; // eax
  __int128 *v18; // rax
  int Dword; // eax
  __int128 *v20; // rax
  int v21; // eax
  __int128 *v22; // rax
  int v23; // eax
  __int128 *v24; // rax
  int v25; // eax
  __int128 *v26; // rax
  int v27; // eax
  int v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v31; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+94h] [rbp-6Ch] BYREF
  int v36; // [rsp+98h] [rbp-68h] BYREF
  int v37; // [rsp+9Ch] [rbp-64h] BYREF
  int v38; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+A4h] [rbp-5Ch] BYREF
  int v40; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+ACh] [rbp-54h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v45; // [rsp+E0h] [rbp-20h]
  __int128 Src; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v47; // [rsp+100h] [rbp+0h]
  int v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  _QWORD v50[4]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *(_QWORD *)&v33 = a1;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 0, v4 >= v5 - 1) )
    v6 = 1;
  if ( v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7E,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v29);
  std::wstring_view::substr((__int64 *)a2, &v43, 0LL, v4);
  std::wstring_view::substr((__int64 *)a2, &v42, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::wstring(&Src, &LocaleName);
  v48 = 0x200000;
  v49 = 0LL;
  v31 = *(__m128i *)&off_180335C30;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v7, v8);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v10, v11);
  v31 = *(__m128i *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v31, v13, v14);
  v44 = Src;
  v15 = v47.m128i_i64[0];
  v45 = v47;
  v47.m128i_i64[0] = 0LL;
  v47.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  v50[2] = 0LL;
  v50[3] = 7LL;
  LOWORD(v50[0]) = 0;
  v16 = &v44;
  if ( _mm_srli_si128(v45, 8).m128i_u64[0] >= 8 )
    v16 = (__int128 *)v44;
  *(_QWORD *)&v33 = v16;
  *((_QWORD *)&v33 + 1) = v15;
  v31 = *(__m128i *)&off_1803400E0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v33, &v31, (__int64)v50);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x89,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String,
      v29);
  v34 = 0;
  v18 = &v44;
  if ( v45.m128i_i64[1] >= 8uLL )
    v18 = (__int128 *)v44;
  *(_QWORD *)&v33 = v18;
  *((_QWORD *)&v33 + 1) = v45.m128i_i64[0];
  v31 = *(__m128i *)&off_18033FFA0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v33, &v31, &v34);
  if ( Dword < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword,
      v29);
  v31 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v32, (unsigned __int16)v34, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v31) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_18036C890[v31.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  LODWORD(v33) = v30;
  if ( !(_BYTE)v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8E,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v29);
  v35 = 0;
  v20 = &v44;
  if ( v45.m128i_i64[1] >= 8uLL )
    v20 = (__int128 *)v44;
  v31.m128i_i64[0] = (__int64)v20;
  v31.m128i_i64[1] = v45.m128i_i64[0];
  v32 = *(__m128i *)&off_18033FFC0;
  v21 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, &v35);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x91,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v21,
      v29);
  v32 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v32, (unsigned __int16)v35, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v32) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_18036C894[v32.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  v41 = v30;
  if ( !(_BYTE)v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v29);
  v36 = 0;
  v22 = &v44;
  if ( v45.m128i_i64[1] >= 8uLL )
    v22 = (__int128 *)v44;
  v31.m128i_i64[0] = (__int64)v22;
  v31.m128i_i64[1] = v45.m128i_i64[0];
  v32 = *(__m128i *)&off_18033FFB0;
  v23 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, &v36);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x96,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v23,
      v29);
  v32 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v32, (unsigned __int16)v36, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v32) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_18036C8A0[v32.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  v40 = v30;
  if ( !(_BYTE)v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x98,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v29);
  v37 = 0;
  v24 = &v44;
  if ( v45.m128i_i64[1] >= 8uLL )
    v24 = (__int128 *)v44;
  v31.m128i_i64[0] = (__int64)v24;
  v31.m128i_i64[1] = v45.m128i_i64[0];
  v32 = *(__m128i *)&off_18033FFD0;
  v25 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, &v37);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9B,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v25,
      v29);
  v32 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v32, (unsigned __int16)v37, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v32) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_18036C8AC[v32.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  v39 = v30;
  if ( !(_BYTE)v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9D,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v29);
  v38 = 0;
  v26 = &v44;
  if ( v45.m128i_i64[1] >= 8uLL )
    v26 = (__int128 *)v44;
  v31.m128i_i64[0] = (__int64)v26;
  v31.m128i_i64[1] = v45.m128i_i64[0];
  v32 = *(__m128i *)&off_18033FFE0;
  v27 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v32, &v38);
  if ( v27 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA0,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v27,
      v29);
  v32 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v32, (unsigned __int16)v38, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v32) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_18036C8B0[v32.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  if ( !(_BYTE)v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v29);
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
    a1,
    &v43,
    &v42,
    (unsigned __int16 *)&v33 + 1,
    (__int16 *)&v41 + 1,
    (__int16 *)&v40 + 1,
    (__int16 *)&v39 + 1,
    (__int16 *)&v30 + 1,
    v50);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
