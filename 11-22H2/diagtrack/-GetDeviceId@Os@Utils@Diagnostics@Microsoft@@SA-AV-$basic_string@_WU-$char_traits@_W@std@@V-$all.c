/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180187640
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801875E0 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18003FC6C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180040718 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z @ 0x18011C928 (--$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015E76C (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-CloseHeapPointer@wilp@@YAX0@ZU-$integ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18016A58C (IsXblaGetConsoleIdPresent.c)
 */

// Hidden C++ exception states: #wind=4
__m128i *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(__m128i *a1, _WORD *a2)
{
  int v4; // eax
  __int64 GuidString; // rax
  int v6; // eax
  __m128i v7; // xmm0
  DWORD v9; // [rsp+20h] [rbp-89h]
  DWORD v10; // [rsp+20h] [rbp-89h]
  int v11[4]; // [rsp+40h] [rbp-69h] BYREF
  _WORD *v12[2]; // [rsp+50h] [rbp-59h] BYREF
  int v13[4]; // [rsp+60h] [rbp-49h] BYREF
  __m128i v14; // [rsp+78h] [rbp-31h] BYREF
  __m128i si128; // [rsp+88h] [rbp-21h]
  int v16[4]; // [rsp+A0h] [rbp-9h] BYREF
  char *Src[2]; // [rsp+C0h] [rbp+17h] BYREF
  __m128i v18; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_QWORD *)v16 = a1;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v12[0] = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v12[0] = 0LL;
        if ( (int)XblaGetConsoleId(v12) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring(a1, v12[0]);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((__int64 *)v12);
          return a1;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((__int64 *)v12);
    }
    else
    {
      *a2 = 1;
    }
  }
  v14.m128i_i64[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Src[0] = 0LL;
  v18 = si128;
  *(_OWORD *)v16 = *(_OWORD *)&off_18037EE40;
  *(_OWORD *)v11 = *(_OWORD *)&off_18037EE30;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v11,
              (__int64)v16,
              (__int64)Src) >= 0
    && (std::wstring::operator=((char **)&v14, Src),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v14)) )
  {
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v12);
    *(_OWORD *)v11 = *(_OWORD *)&off_18037EE50;
    *(_OWORD *)v13 = *(_OWORD *)&off_1803761C8;
    v4 = Microsoft::Diagnostics::Utils::Registry::SetString(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v13,
           (__int64)v11,
           (__int64)v16,
           0);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B0,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v4,
        v9);
  }
  else
  {
    *(_OWORD *)v16 = *(_OWORD *)&off_18037EE50;
    *(_OWORD *)v11 = *(_OWORD *)&off_1803761C8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v11,
                (__int64)v16,
                (__int64)&v14) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v14) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((__int64)v16, 0);
      std::wstring::operator=((__int64)&v14, GuidString);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view(&v14, v12);
      *(_OWORD *)v11 = *(_OWORD *)&off_18037EE50;
      *(_OWORD *)v13 = *(_OWORD *)&off_1803761C8;
      v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v13,
             (__int64)v11,
             (__int64)v16,
             0);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C3,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)v6,
          v10);
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v14) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2C5,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007000BLL,
          v10);
    }
  }
  *a1 = v14;
  v7 = _mm_load_si128((const __m128i *)&_xmm);
  a1[1] = si128;
  si128 = v7;
  v14.m128i_i16[0] = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
  return a1;
}
