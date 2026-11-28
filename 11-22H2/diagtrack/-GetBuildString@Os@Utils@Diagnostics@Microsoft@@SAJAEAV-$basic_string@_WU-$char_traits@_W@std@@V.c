/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180195BE4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FD634 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020E648 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021EBC0 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F0AF0 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180146FD4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x1801973CC (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(__int64 a1)
{
  NTSTATUS Version; // eax
  int String; // eax
  unsigned int v5; // ebx
  _WORD *v6; // rax
  _WORD *v7; // rax
  __int64 first_of; // rax
  __int16 v9; // r11
  __int64 v10; // rax
  __int16 v11; // r11
  __int64 v12; // rax
  __int16 v13; // r11
  _WORD *v14; // rax
  _WORD *v15; // rax
  unsigned int v16[4]; // [rsp+20h] [rbp-228h] BYREF
  __int128 v17; // [rsp+30h] [rbp-218h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-208h] BYREF
  _QWORD Src[2]; // [rsp+160h] [rbp-E8h] BYREF
  __m128i v20; // [rsp+170h] [rbp-D8h]
  char v21[16]; // [rsp+180h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+190h] [rbp-B8h]
  _QWORD v23[2]; // [rsp+1A0h] [rbp-A8h] BYREF
  __m128i v24; // [rsp+1B0h] [rbp-98h]
  __int128 v25[2]; // [rsp+1C0h] [rbp-88h] BYREF
  _WORD v26[24]; // [rsp+1EAh] [rbp-5Eh] BYREF
  _WORD v27[3]; // [rsp+21Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x31A,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)Version);
  *(_QWORD *)v21 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17 = *(_OWORD *)&off_18037F370;
  v25[0] = *(_OWORD *)&off_18037F390;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v25, (__int64)&v17, (__int64)v21);
  v5 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    return v5;
  }
  Src[0] = 0LL;
  v20 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v26, VersionInformation.dwMajorVersion);
  std::wstring::wstring(v23, v6, v26);
  std::wstring::append(Src, v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  std::wstring::append(Src, L".");
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v26, VersionInformation.dwMinorVersion);
  std::wstring::wstring(v23, v7, v26);
  std::wstring::append(Src, v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  std::wstring::append(Src, L".");
  v25[0] = *(_OWORD *)&off_18037F360;
  v17 = *(_OWORD *)&off_18037F390;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v17, v25, v16) >= 0 )
  {
    first_of = std::wstring::find_first_of(v21, 46, 0LL);
    if ( first_of == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x333,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      return 2147549183LL;
    }
    v10 = std::wstring::find_first_of(v21, v9, first_of + 1);
    if ( v10 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x336,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      return 2147549183LL;
    }
    v12 = std::wstring::find_first_of(v21, v11, v10 + 1);
    if ( v12 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      return 2147549183LL;
    }
    if ( std::wstring::find_first_of(v21, v13, v12 + 1) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33D,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      return 2147549183LL;
    }
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v27, VersionInformation.dwBuildNumber);
    std::wstring::wstring(v25, v14, v27);
    std::wstring::append(Src, v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    std::wstring::append(Src, L".");
    v15 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v27, v16[0]);
    std::wstring::wstring(v25, v15, v27);
    std::wstring::append(Src, v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v23[0] = 0LL;
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    v25[0] = *(_OWORD *)&off_18037F380;
    v17 = *(_OWORD *)&off_18037F390;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v17, (__int64)v25, (__int64)v23) >= 0 )
    {
      std::wstring::append(Src);
      std::wstring::append(Src, v23);
    }
    std::wstring::append(Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  }
  else
  {
    std::wstring::append(Src, v21);
  }
  std::wstring::operator=(a1, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  return 0LL;
}
