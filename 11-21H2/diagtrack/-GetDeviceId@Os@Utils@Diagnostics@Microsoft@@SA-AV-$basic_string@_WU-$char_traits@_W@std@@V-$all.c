/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18019401C
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180193FBC (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800B1E14 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B20E0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$invoke@P6AXPEA_W@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEA_W@ZAEAPEA_W@Z @ 0x180165394 (--$invoke@P6AXPEA_W@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEA_W@ZAEAPEA_W@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEA_W@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016985C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEA_W@Z$1-CloseHeapString@wilp@@YAX0@ZU-$integ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18017AC58 (IsXblaGetConsoleIdPresent.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(__int64 a1, _WORD *a2)
{
  wchar_t *v4; // rdx
  wchar_t *v5; // rdx
  char *v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  __int128 *v9; // rax
  int v10; // eax
  DWORD v12; // [rsp+20h] [rbp-69h]
  DWORD v13; // [rsp+20h] [rbp-69h]
  wilp *v14; // [rsp+38h] [rbp-51h] BYREF
  int v15[4]; // [rsp+40h] [rbp-49h] BYREF
  int v16[4]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v17; // [rsp+60h] [rbp-29h] BYREF
  __int128 v18; // [rsp+70h] [rbp-19h]
  __m128i v19; // [rsp+80h] [rbp-9h] BYREF
  char Src[16]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v22; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v19.m128i_i64[0] = a1;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v14 = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v14 = 0LL;
        if ( (int)XblaGetConsoleId(&v14) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring((_QWORD *)a1, v14);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(
            &v14,
            v5);
          return a1;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(
        &v14,
        v4);
    }
    else
    {
      *a2 = 1;
    }
  }
  *(_QWORD *)&v18 = 0LL;
  *((_QWORD *)&v18 + 1) = 7LL;
  LOWORD(v17) = 0;
  v21 = 0LL;
  v22 = 7LL;
  *(_WORD *)Src = 0;
  v19 = *(__m128i *)&off_18033F770;
  *(_OWORD *)v15 = *(_OWORD *)&off_18033F780;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v15, &v19, (__int64)Src) >= 0
    && (std::wstring::operator=((char *)&v17, Src),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17)) )
  {
    v6 = Src;
    if ( v22 >= 8 )
      v6 = *(char **)Src;
    v19.m128i_i64[0] = (__int64)v6;
    v19.m128i_i64[1] = v21;
    *(_OWORD *)v15 = *(_OWORD *)&off_18033F790;
    *(_OWORD *)v16 = *(_OWORD *)&off_180337518;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v16,
           (__m128i *)v15,
           (__int64)&v19,
           0);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2AD,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v7,
        v12);
  }
  else
  {
    v19 = *(__m128i *)&off_18033F790;
    *(_OWORD *)v15 = *(_OWORD *)&off_180337518;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v15,
                &v19,
                (__int64)&v17) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17) )
    {
      v8 = Microsoft::Diagnostics::Utils::String::GenerateGuidString(&v19, 0);
      std::wstring::operator=((__int64)&v17, (__int64)v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
      v9 = &v17;
      if ( *((_QWORD *)&v18 + 1) >= 8uLL )
        v9 = (__int128 *)v17;
      v19.m128i_i64[0] = (__int64)v9;
      v19.m128i_i64[1] = v18;
      *(_OWORD *)v15 = *(_OWORD *)&off_18033F790;
      *(_OWORD *)v16 = *(_OWORD *)&off_180337518;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v16,
              (__m128i *)v15,
              (__int64)&v19,
              0);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C0,
          (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)v10,
          v13);
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&v17) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C2,
          (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007000BLL,
          v13);
    }
  }
  *(_OWORD *)a1 = v17;
  *(_OWORD *)(a1 + 16) = v18;
  *(_QWORD *)&v18 = 0LL;
  *((_QWORD *)&v18 + 1) = 7LL;
  LOWORD(v17) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
  return a1;
}
