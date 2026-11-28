/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180226964
 * Callers:
 *     UtcSysprepGeneralize @ 0x18017B9B0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802296A8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001E8E0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800F0A74 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18011CA74 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18011CA74.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801575E0 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802894F8 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(PHKEY phkResult)
{
  HKEY v2; // rdi
  const WCHAR *v3; // rdx
  int Key; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __m128i *v9; // rax
  int v10; // eax
  __m128i *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  int v25; // [rsp+20h] [rbp-2B8h]
  int v26; // [rsp+20h] [rbp-2B8h]
  int v27; // [rsp+20h] [rbp-2B8h]
  __m128i v28; // [rsp+50h] [rbp-288h] BYREF
  __m128i v29; // [rsp+60h] [rbp-278h] BYREF
  _DWORD v30[4]; // [rsp+70h] [rbp-268h] BYREF
  __m128i v31; // [rsp+80h] [rbp-258h] BYREF
  LPCWSTR v32[2]; // [rsp+90h] [rbp-248h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+A0h] [rbp-238h] BYREF
  _QWORD v34[4]; // [rsp+C0h] [rbp-218h] BYREF
  _QWORD v35[4]; // [rsp+E0h] [rbp-1F8h] BYREF
  _BYTE v36[224]; // [rsp+100h] [rbp-1D8h] BYREF
  _BYTE v37[224]; // [rsp+1E0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath((__int64)lpSubKey);
  std::wstring::append(
    lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  v2 = *phkResult;
  if ( *phkResult )
  {
    v28.m128i_i8[0] = 0;
    v28.m128i_i32[1] = GetLastError();
    RegCloseKey(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
  }
  *phkResult = 0LL;
  v3 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v3 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD7D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key,
      v25);
  v28 = *(__m128i *)&off_18037F200;
  v31 = *(__m128i *)&off_18037F210;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v37,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    &v31,
    &v28,
    0);
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v37);
  v28.m128i_i64[0] = (__int64)L"BufferSize";
  v28.m128i_i64[1] = 10LL;
  v31 = v28;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v31.m128i_i8, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD84,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6,
      v26);
  v28.m128i_i32[0] = 4;
  v31 = *(__m128i *)&off_18037F1F0;
  v29 = *(__m128i *)&off_18037F210;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v36, v28.m128i_i32, &v29, &v31, 0);
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v36);
  v28.m128i_i64[0] = (__int64)L"MinimumBuffers";
  v28.m128i_i64[1] = 14LL;
  v29 = v28;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, v7);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD8B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8,
      v27);
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v35);
  v9 = (__m128i *)std::wstring::operator std::wstring_view(v35, v32);
  v28.m128i_i64[0] = (__int64)L"FileName";
  v28.m128i_i64[1] = 8LL;
  v29 = *v9;
  v31 = v28;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetString(
          *phkResult,
          (__int128 *)v31.m128i_i8,
          (__int128 *)v29.m128i_i8);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD93,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10,
      v27);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    v34,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v11 = (__m128i *)std::wstring::operator std::wstring_view(v34, v32);
  v28.m128i_i64[0] = (__int64)L"Guid";
  v28.m128i_i64[1] = 4LL;
  v29 = *v11;
  v31 = v28;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
          *phkResult,
          (__int128 *)v31.m128i_i8,
          (__int128 *)v29.m128i_i8);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD97,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12,
      v27);
  v28.m128i_i64[0] = (__int64)L"LogFileMode";
  v28.m128i_i64[1] = 11LL;
  v29 = v28;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, 134217745);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13,
      v27);
  v28.m128i_i64[0] = (__int64)L"MaxFileSize";
  v28.m128i_i64[1] = 11LL;
  v29 = v28;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, 32);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14,
      v27);
  v28.m128i_i64[0] = (__int64)L"FileMax";
  v28.m128i_i64[1] = 7LL;
  v29 = v28;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, 7);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15,
      v27);
  v28.m128i_i64[0] = (__int64)L"Start";
  v28.m128i_i64[1] = 5LL;
  v29 = v28;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, 1);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v16,
      v27);
  v30[0] = 0;
  v29 = *(__m128i *)&off_18037F1E0;
  v31 = *(__m128i *)&off_18037F3A0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v29, v30);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v28, v30[0]) == 1 )
  {
    v28.m128i_i64[0] = (__int64)L"ClockType";
    v28.m128i_i64[1] = 9LL;
    v29 = v28;
    v17 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v29.m128i_i8, 2);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDAD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v17,
        v27);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    v18,
    v19,
    v20);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v37,
    v21,
    v22,
    v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
  return 0LL;
}
