/*
 * XREFs of ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028C8F0
 * Callers:
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18028C254 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028C4B8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800CBCE8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18028C6D8 (-UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // rax
  const wchar_t *v5; // r8
  int v6; // eax
  __m128i v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  wchar_t *v9[4]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  std::wstring::wstring(
    (__int64)v9,
    (void **)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v9, 1, 0LL);
  v7 = *(__m128i *)std::wstring::operator std::wstring_view(v9, &v8);
  v4 = Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName((__int64)v10, &v7, v2, v3);
  std::wstring::operator=((__int64)v9, v4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  *((_DWORD *)a1 + 16) = 134217745;
  v5 = (const wchar_t *)v9;
  if ( v9[3] >= (wchar_t *)8 )
    v5 = v9[0];
  v6 = StringCchCopyW((wchar_t *)a1 + 1084, (__int64)v9[2] + 1, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v6,
      v7.m128i_i32[0]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
}
