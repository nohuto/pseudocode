/*
 * XREFs of ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BD434
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801BA208 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BD6E4 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801C64FC (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::CopyDefinedInboxSettingsToMutableDirectory(
        Microsoft::Diagnostics::SettingsManager *this)
{
  LPWSTR *v1; // rbx
  _QWORD *v2; // rax
  const WCHAR *v3; // rcx
  _QWORD *v4; // rax
  const WCHAR *v5; // rcx
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  BOOL v8; // eax
  const char *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rcx
  BOOL v14; // eax
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-79h] BYREF
  __int128 v17; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+40h] [rbp-59h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-31h]
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-11h]
  LPWSTR v23[6]; // [rsp+90h] [rbp-9h] BYREF
  LPWSTR Src[4]; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23[0] = (LPWSTR)L"utc.app";
  v23[1] = (LPWSTR)7;
  v23[2] = (LPWSTR)L"telemetry.ASM-WindowsDefault";
  v23[3] = (LPWSTR)28;
  v23[4] = (LPWSTR)L"utc.tracing";
  v23[5] = (LPWSTR)11;
  v1 = v23;
  do
  {
    v16 = *(_OWORD *)v1;
    Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(this, &v16);
    v1 += 2;
  }
  while ( v1 != Src );
  std::wstring::wstring((__int64)Src, (void **)&off_18037DE10);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  v2 = std::wstring::append(Src, L"\\");
  std::wstring::wstring(lpFileName, (__int64)v2);
  std::wstring::append(lpFileName, L"utc.allow", 9uLL);
  std::wstring::append(lpFileName, L".json");
  v3 = (const WCHAR *)lpFileName;
  if ( v22 >= 8 )
    v3 = lpFileName[0];
  if ( GetFileAttributesW(v3) != -1 )
  {
    std::wstring::wstring((__int64)v23, (void **)&off_180373018);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v23, 1, 0LL);
    v4 = std::wstring::append(v23, L"\\");
    std::wstring::wstring(lpNewFileName, (__int64)v4);
    std::wstring::append(lpNewFileName, L"utc.allow", 9uLL);
    std::wstring::append(lpNewFileName, L".json");
    v5 = (const WCHAR *)lpNewFileName;
    if ( v20 >= 8 )
      v5 = lpNewFileName[0];
    if ( GetFileAttributesW(v5) == -1 )
    {
      v6 = (const WCHAR *)lpNewFileName;
      if ( v20 >= 8 )
        v6 = lpNewFileName[0];
      v7 = (const WCHAR *)lpFileName;
      if ( v22 >= 8 )
        v7 = lpFileName[0];
      v8 = CopyFileW(v7, v6, 1);
      v10 = retaddr;
      if ( !v8 )
      {
        v11 = 284LL;
LABEL_15:
        wil::details::in1diag3::_Log_GetLastError(
          v10,
          (void *)v11,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v9);
LABEL_27:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        goto LABEL_28;
      }
    }
    else
    {
      *(_QWORD *)&v16 = 0LL;
      v17 = *(_OWORD *)std::wstring::operator std::wstring_view(lpNewFileName, &v18);
      if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v17, &v16) < 0 || (__int64)v16 >= 100 )
        goto LABEL_27;
      v12 = (const WCHAR *)lpNewFileName;
      if ( v20 >= 8 )
        v12 = lpNewFileName[0];
      v13 = (const WCHAR *)lpFileName;
      if ( v22 >= 8 )
        v13 = lpFileName[0];
      v14 = CopyFileW(v13, v12, 0);
      v10 = retaddr;
      if ( !v14 )
      {
        v11 = 293LL;
        goto LABEL_15;
      }
    }
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v15,
        byte_1803E5353);
    goto LABEL_27;
  }
LABEL_28:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
