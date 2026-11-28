/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BD86C
 * Callers:
 *     _lambda_8ec1023c617b76adee5d05a229428dfe_::operator() @ 0x1801BBCDC (_lambda_8ec1023c617b76adee5d05a229428dfe_--operator().c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DE14C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801B8A60 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_1801B8A60.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C7F70 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C7FE0 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C8050 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C80C0 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801C8130 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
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
  int String; // eax
  int Dword; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v22; // [rsp+20h] [rbp-E0h]
  __int32 v23; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v24; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+84h] [rbp-7Ch] BYREF
  int v28; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+8Ch] [rbp-74h] BYREF
  int v30[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v31; // [rsp+A0h] [rbp-60h] BYREF
  __int32 v32; // [rsp+B0h] [rbp-50h] BYREF
  __int32 v33; // [rsp+B4h] [rbp-4Ch] BYREF
  __int32 v34; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v35[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v37; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v38[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 Src; // [rsp+118h] [rbp+18h] BYREF
  __m128i si128; // [rsp+128h] [rbp+28h]
  int v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  _QWORD v43[2]; // [rsp+148h] [rbp+48h] BYREF
  __m128i v44; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v31.m128i_i64[0] = (__int64)a1;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 0, v4 >= v5 - 1) )
    v6 = 1;
  if ( v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v22);
  std::wstring_view::substr((__int64 *)a2, &v37, 0LL, v4);
  std::wstring_view::substr((__int64 *)a2, &v36, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::wstring(&Src, &LocaleName);
  v41 = 0x200000;
  v42 = 0LL;
  v31 = *(__m128i *)&off_1803742A8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v7, v8);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v10, v11);
  v31 = *(__m128i *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v31, v13, v14);
  v38[0] = Src;
  v38[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v43[0] = 0LL;
  v44 = si128;
  v31 = *(__m128i *)&off_18037DDA0;
  v25 = *(__m128i *)std::wstring::operator std::wstring_view(v38, &v24);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v25.m128i_i8,
             (__int64)&v31,
             (__int64)v43);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String,
      v22);
  v26 = 0;
  v25 = *(__m128i *)&off_18037DC00;
  v31 = *(__m128i *)std::wstring::operator std::wstring_view(v38, &v24);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v25, &v26);
  if ( Dword < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8D,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword,
      v22);
  v25 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v24, (unsigned __int16)v26, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v25) )
  {
    LOBYTE(v23) = 1;
    HIWORD(v23) = word_1803AC764[v25.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 0;
  }
  v31.m128i_i32[0] = v23;
  if ( !(_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v22);
  v27 = 0;
  v25 = *(__m128i *)&off_18037DC10;
  v24 = *(__m128i *)std::wstring::operator std::wstring_view(v38, v35);
  v17 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v24, &v25, &v27);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x92,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v17,
      v22);
  v24 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(v35, (unsigned __int16)v27, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v23) = 1;
    HIWORD(v23) = word_1803AC768[v24.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 0;
  }
  v34 = v23;
  if ( !(_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v22);
  v28 = 0;
  v24 = *(__m128i *)&off_18037DC30;
  v25 = *(__m128i *)std::wstring::operator std::wstring_view(v38, v35);
  v18 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v24, &v28);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x97,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v18,
      v22);
  v24 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(v35, (unsigned __int16)v28, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v23) = 1;
    HIWORD(v23) = word_1803AC770[v24.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 0;
  }
  v33 = v23;
  if ( !(_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x99,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v22);
  v29 = 0;
  v24 = *(__m128i *)&off_18037DC40;
  v25 = *(__m128i *)std::wstring::operator std::wstring_view(v38, v35);
  v19 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v24, &v29);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v19,
      v22);
  v24 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(v35, (unsigned __int16)v29, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v23) = 1;
    HIWORD(v23) = word_1803AC77C[v24.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 0;
  }
  v32 = v23;
  if ( !(_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9E,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v22);
  v30[0] = 0;
  v24 = *(__m128i *)&off_18037DC20;
  v25 = *(__m128i *)std::wstring::operator std::wstring_view(v38, v35);
  v20 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v24, v30);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v20,
      v22);
  v24 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(v35, LOWORD(v30[0]), 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v23) = 1;
    HIWORD(v23) = word_1803AC784[v24.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 0;
  }
  if ( !(_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA3,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v22);
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
    a1,
    &v37,
    &v36,
    &v31.m128i_u16[1],
    (__int64)&v34 + 2,
    (__int64)&v33 + 2,
    (__int64)&v32 + 2,
    (__int64)&v23 + 2,
    v43);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
