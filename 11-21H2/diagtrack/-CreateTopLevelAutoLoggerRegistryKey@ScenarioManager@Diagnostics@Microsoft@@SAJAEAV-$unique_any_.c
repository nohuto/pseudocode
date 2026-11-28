/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18021BFDC
 * Callers:
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E6D4 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180025E68 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180080078 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x18014CE80 (--$invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180166CCC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_180166CCC.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18026A764 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(PHKEY phkResult)
{
  const WCHAR *v2; // rdx
  int Key; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  int v24; // [rsp+20h] [rbp-298h]
  int v25; // [rsp+20h] [rbp-298h]
  int v26; // [rsp+20h] [rbp-298h]
  __m128i v27; // [rsp+50h] [rbp-268h] BYREF
  __m128i v28; // [rsp+60h] [rbp-258h] BYREF
  int v29[2]; // [rsp+70h] [rbp-248h] BYREF
  unsigned int v30; // [rsp+78h] [rbp-240h] BYREF
  __int64 v31[4]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp-218h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-1F8h] BYREF
  _BYTE v34[224]; // [rsp+E0h] [rbp-1D8h] BYREF
  _BYTE v35[224]; // [rsp+1C0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(lpSubKey);
  std::wstring::append(
    lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  if ( *phkResult )
  {
    v28.m128i_i64[0] = (__int64)*phkResult;
    LOBYTE(v29[0]) = 0;
    v29[1] = GetLastError();
    v27.m128i_i64[0] = (__int64)RegCloseKey;
    wistd::invoke<long (*)(HKEY__ *),HKEY__ * &>(&v27, &v28);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v29);
  }
  *phkResult = 0LL;
  v2 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v2 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v2, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD3F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key,
      v24);
  v27 = *(__m128i *)&off_180341550;
  v28 = *(__m128i *)&off_180341530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v35,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    &v28,
    &v27,
    0);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v35);
  v27.m128i_i64[0] = (__int64)L"BufferSize";
  v27.m128i_i64[1] = 10LL;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD46,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v5,
      v25);
  v29[0] = 4;
  v27 = *(__m128i *)&off_180341540;
  v28 = *(__m128i *)&off_180341530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v34, v29, &v28, &v27, 0);
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v34);
  v27.m128i_i64[0] = (__int64)L"MinimumBuffers";
  v27.m128i_i64[1] = 14LL;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, v6);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7,
      v26);
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v32);
  v8 = v32;
  if ( v32[3] >= 8uLL )
    v8 = (_QWORD *)v32[0];
  v27.m128i_i64[0] = (__int64)v8;
  v27.m128i_i64[1] = v32[2];
  v28.m128i_i64[0] = (__int64)L"FileName";
  v28.m128i_i64[1] = 8LL;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
         *phkResult,
         (__int128 *)v28.m128i_i8,
         (__int128 *)v27.m128i_i8);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD55,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v9,
      v26);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    v31,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v10 = v31;
  if ( v31[3] >= 8uLL )
    v10 = (__int64 *)v31[0];
  v27.m128i_i64[0] = (__int64)v10;
  v27.m128i_i64[1] = v31[2];
  v28.m128i_i64[0] = (__int64)L"Guid";
  v28.m128i_i64[1] = 4LL;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
          *phkResult,
          (__int128 *)v28.m128i_i8,
          (__int128 *)v27.m128i_i8);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD59,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v11,
      v26);
  v27.m128i_i64[0] = (__int64)L"LogFileMode";
  v27.m128i_i64[1] = 11LL;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, 134217745);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD5D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12,
      v26);
  v27.m128i_i64[0] = (__int64)L"MaxFileSize";
  v27.m128i_i64[1] = 11LL;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, 32);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD60,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13,
      v26);
  v27.m128i_i64[0] = (__int64)L"FileMax";
  v27.m128i_i64[1] = 7LL;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, 7);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD63,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14,
      v26);
  v27.m128i_i64[0] = (__int64)L"Start";
  v27.m128i_i64[1] = 5LL;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, 1);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD67,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15,
      v26);
  v30 = 0;
  v27 = *(__m128i *)&off_180341520;
  v28 = *(__m128i *)&off_1803416F0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v28, &v27, &v30);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v29, v30) == 1 )
  {
    v27.m128i_i64[0] = (__int64)L"ClockType";
    v27.m128i_i64[1] = 9LL;
    v16 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v27.m128i_i8, 2);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD6F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v16,
        v26);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v34,
    v17,
    v18,
    v19);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    v20,
    v21,
    v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
  return 0LL;
}
