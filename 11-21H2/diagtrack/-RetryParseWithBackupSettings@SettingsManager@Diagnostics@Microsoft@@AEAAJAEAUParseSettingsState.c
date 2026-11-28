/*
 * XREFs of ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2@Z @ 0x1800C5990
 * Callers:
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2@Z @ 0x1800C5C50 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18006F428 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2@Z @ 0x1800C5C50 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
        int a1,
        int a2,
        __m128i *a3,
        __m128i *a4,
        char a5,
        __m128i *a6)
{
  LPCWSTR *v10; // rax
  unsigned int v11; // ebx
  const WCHAR *v13; // rcx
  const char *v14; // r9
  unsigned int LastError; // ebx
  int StringFromFile; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rax
  char **v19; // rax
  unsigned int v20; // ebx
  int v21; // [rsp+20h] [rbp-C8h]
  void *v24; // [rsp+30h] [rbp-B8h] BYREF
  LPCWSTR v25; // [rsp+38h] [rbp-B0h]
  __m128i v26; // [rsp+50h] [rbp-98h] BYREF
  __m128i v27; // [rsp+60h] [rbp-88h] BYREF
  LPCWSTR lpExistingFileName[3]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-60h]
  char *v30[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  std::wstring::wstring(lpExistingFileName, a4);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpExistingFileName, 1, 0LL);
  std::wstring::append(
    lpExistingFileName,
    Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
  if ( a3->m128i_i64[1] )
  {
    v10 = lpExistingFileName;
    if ( v29 >= 8 )
      v10 = (LPCWSTR *)lpExistingFileName[0];
    v24 = v10;
    v25 = lpExistingFileName[2];
    v26 = *a6;
    v27 = *a3;
    v11 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
            a1,
            a2,
            (unsigned int)&v27,
            (unsigned int)&v24,
            a5,
            (__int64)&v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
    return v11;
  }
  else
  {
    v13 = (const WCHAR *)lpExistingFileName;
    if ( v29 >= 8 )
      v13 = lpExistingFileName[0];
    if ( MoveFileExW(v13, (LPCWSTR)a4->m128i_i64[0], 1u) )
    {
      v31 = 0LL;
      v32 = 15LL;
      LOBYTE(v30[0]) = 0;
      v27 = *a4;
      StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v27);
      v17 = StringFromFile;
      if ( StringFromFile >= 0 )
      {
        v18 = &qword_180402618;
        if ( (unsigned __int64)qword_180402630 >= 8 )
          v18 = (__int64 *)qword_180402618;
        v24 = v18;
        v25 = (LPCWSTR)qword_180402628;
        v19 = v30;
        if ( v32 >= 0x10 )
          v19 = (char **)v30[0];
        v26.m128i_i64[0] = (__int64)v19;
        v26.m128i_i64[1] = v31;
        v27 = *a6;
        v20 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                a1,
                a2,
                (unsigned int)&v26,
                (unsigned int)&v24,
                a5,
                (__int64)&v27);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v30);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        return v20;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)StringFromFile,
          v21);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v30);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        return v17;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x829,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
      return LastError;
    }
  }
}
