/*
 * XREFs of ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BD6E4
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BC99C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD434 (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // rdx
  const WCHAR *v5; // rcx
  const char *v6; // r9
  char v7; // bl
  LPCWSTR lpFileName[3]; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-21h]
  LPCWSTR lpExistingFileName[4]; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR v12[4]; // [rsp+60h] [rbp+7h] BYREF
  LPWSTR Src[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring((__int64)Src, (void **)&off_18037DE10);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  std::wstring::wstring((__int64)v12, (void **)&off_180373018);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1, 0LL);
  std::operator+<wchar_t>(lpExistingFileName, Src, L"\\");
  std::wstring::append(lpExistingFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append(lpExistingFileName, L".json");
  std::operator+<wchar_t>(lpFileName, v12, L"\\");
  std::wstring::append(lpFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append(lpFileName, L".json");
  v3 = (const WCHAR *)lpFileName;
  if ( v10 >= 8 )
    v3 = lpFileName[0];
  if ( GetFileAttributesW(v3) == -1 )
  {
    v4 = (const WCHAR *)lpFileName;
    if ( v10 >= 8 )
      v4 = lpFileName[0];
    v5 = (const WCHAR *)lpExistingFileName;
    if ( lpExistingFileName[3] >= (LPCWSTR)8 )
      v5 = lpExistingFileName[0];
    v7 = 0;
    if ( CopyFileW(v5, v4, 1) )
      v7 = 1;
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x14A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v6);
  }
  else
  {
    v7 = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return v7;
}
