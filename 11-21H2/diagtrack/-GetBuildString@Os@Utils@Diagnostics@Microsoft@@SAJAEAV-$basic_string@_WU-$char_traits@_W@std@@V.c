/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18019A294
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B1170 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180213860 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005A98C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180137DCC (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18019B8D0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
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
  __m128i v17; // [rsp+30h] [rbp-218h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-208h] BYREF
  _QWORD Src[4]; // [rsp+160h] [rbp-E8h] BYREF
  _QWORD v20[4]; // [rsp+180h] [rbp-C8h] BYREF
  _QWORD v21[4]; // [rsp+1A0h] [rbp-A8h] BYREF
  __m128i v22[2]; // [rsp+1C0h] [rbp-88h] BYREF
  _WORD v23[24]; // [rsp+1EAh] [rbp-5Eh] BYREF
  _WORD v24[3]; // [rsp+21Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x317,
             (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)Version);
  v20[2] = 0LL;
  v20[3] = 7LL;
  LOWORD(v20[0]) = 0;
  v17 = *(__m128i *)&off_18033F840;
  v22[0] = *(__m128i *)&off_18033F860;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v22[0].m128i_i8,
             &v17,
             (__int64)v20);
  v5 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31B,
      (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    return v5;
  }
  Src[2] = 0LL;
  Src[3] = 7LL;
  LOWORD(Src[0]) = 0;
  v6 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v23, VersionInformation.dwMajorVersion);
  std::wstring::wstring(v21, v6, v23);
  std::wstring::append(Src, v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  std::wstring::append(Src, L".");
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v23, VersionInformation.dwMinorVersion);
  std::wstring::wstring(v21, v7, v23);
  std::wstring::append(Src, v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  std::wstring::append(Src, L".");
  v22[0] = *(__m128i *)&off_18033F830;
  v17 = *(__m128i *)&off_18033F860;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v17, v22, v16) >= 0 )
  {
    first_of = std::wstring::find_first_of((char *)v20, 46, 0LL);
    if ( first_of == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32F,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return 2147549183LL;
    }
    v10 = std::wstring::find_first_of((char *)v20, v9, first_of + 1);
    if ( v10 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x332,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return 2147549183LL;
    }
    v12 = std::wstring::find_first_of((char *)v20, v11, v10 + 1);
    if ( v12 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x336,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return 2147549183LL;
    }
    if ( std::wstring::find_first_of((char *)v20, v13, v12 + 1) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x339,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return 2147549183LL;
    }
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v24, VersionInformation.dwBuildNumber);
    std::wstring::wstring(v22, v14, v24);
    std::wstring::append(Src, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    std::wstring::append(Src, L".");
    v15 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v24, v16[0]);
    std::wstring::wstring(v22, v15, v24);
    std::wstring::append(Src, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    v21[2] = 0LL;
    v21[3] = 7LL;
    LOWORD(v21[0]) = 0;
    v22[0] = *(__m128i *)&off_18033F850;
    v17 = *(__m128i *)&off_18033F860;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v17.m128i_i8,
                v22,
                (__int64)v21) >= 0 )
    {
      std::wstring::append(Src);
      std::wstring::append(Src, v21);
    }
    std::wstring::append(Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  else
  {
    std::wstring::append(Src, v20);
  }
  std::wstring::operator=(a1, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  return 0LL;
}
