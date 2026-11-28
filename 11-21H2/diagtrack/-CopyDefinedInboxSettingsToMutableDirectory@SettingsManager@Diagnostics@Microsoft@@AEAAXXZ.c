/*
 * XREFs of ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8E18
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801B6314 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B90E0 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801BFE8C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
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
  LPCWSTR *v12; // rax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  BOOL v15; // eax
  __int128 v16; // [rsp+20h] [rbp-59h] BYREF
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-29h]
  LPCWSTR lpFileName[3]; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-9h]
  LPWSTR v22[6]; // [rsp+78h] [rbp-1h] BYREF
  LPWSTR Src[4]; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v22[0] = (LPWSTR)L"utc.app";
  v22[1] = (LPWSTR)7;
  v22[2] = (LPWSTR)L"telemetry.ASM-WindowsDefault";
  v22[3] = (LPWSTR)28;
  v22[4] = (LPWSTR)L"utc.tracing";
  v22[5] = (LPWSTR)11;
  v1 = v22;
  do
  {
    v16 = *(_OWORD *)v1;
    Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(this, &v16);
    v1 += 2;
  }
  while ( v1 != Src );
  std::wstring::wstring(Src, (__m128i *)&off_180340170);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  v2 = std::wstring::append(Src, L"\\");
  std::wstring::wstring(lpFileName, (__int64)v2);
  std::wstring::append(lpFileName, L"utc.allow", 9uLL);
  std::wstring::append(lpFileName, L".json");
  v3 = (const WCHAR *)lpFileName;
  if ( v21 >= 8 )
    v3 = lpFileName[0];
  if ( GetFileAttributesW(v3) != -1 )
  {
    std::wstring::wstring(v22, (__m128i *)&off_180336718);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v22, 1, 0LL);
    v4 = std::wstring::append(v22, L"\\");
    std::wstring::wstring(lpNewFileName, (__int64)v4);
    std::wstring::append(lpNewFileName, L"utc.allow", 9uLL);
    std::wstring::append(lpNewFileName, L".json");
    v5 = (const WCHAR *)lpNewFileName;
    if ( v19 >= 8 )
      v5 = lpNewFileName[0];
    if ( GetFileAttributesW(v5) == -1 )
    {
      v6 = (const WCHAR *)lpNewFileName;
      if ( v19 >= 8 )
        v6 = lpNewFileName[0];
      v7 = (const WCHAR *)lpFileName;
      if ( v21 >= 8 )
        v7 = lpFileName[0];
      v8 = CopyFileW(v7, v6, 1);
      v10 = retaddr;
      if ( !v8 )
      {
        v11 = 282LL;
LABEL_15:
        wil::details::in1diag3::_Log_GetLastError(
          v10,
          (void *)v11,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v9);
LABEL_29:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        goto LABEL_30;
      }
    }
    else
    {
      v17 = 0LL;
      v12 = lpNewFileName;
      if ( v19 >= 8 )
        v12 = (LPCWSTR *)lpNewFileName[0];
      *(_QWORD *)&v16 = v12;
      *((LPCWSTR *)&v16 + 1) = lpNewFileName[2];
      if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v16, &v17) < 0 || v17 >= 100 )
        goto LABEL_29;
      v13 = (const WCHAR *)lpNewFileName;
      if ( v19 >= 8 )
        v13 = lpNewFileName[0];
      v14 = (const WCHAR *)lpFileName;
      if ( v21 >= 8 )
        v14 = lpFileName[0];
      v15 = CopyFileW(v14, v13, 0);
      v10 = retaddr;
      if ( !v15 )
      {
        v11 = 291LL;
        goto LABEL_15;
      }
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039EB0A);
    goto LABEL_29;
  }
LABEL_30:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
