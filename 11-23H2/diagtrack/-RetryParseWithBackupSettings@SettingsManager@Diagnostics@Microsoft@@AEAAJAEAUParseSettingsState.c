/*
 * XREFs of ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C6DB0
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C095C (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 * Callees:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800190D8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C095C (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
        __int64 a1,
        const wchar_t *a2,
        __m128i *a3,
        __m128i *a4,
        char a5,
        __m128i *a6,
        __int16 a7)
{
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  const char *v14; // r9
  unsigned int LastError; // ebx
  int StringFromFile; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  __m128i v19; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v20; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v23; // [rsp+90h] [rbp-88h] BYREF
  LPCWSTR lpExistingFileName[4]; // [rsp+A0h] [rbp-78h] BYREF
  char *v25[2]; // [rsp+C0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  std::wstring::wstring(lpExistingFileName, a4);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpExistingFileName, 1, 0LL);
  std::wstring::append(
    lpExistingFileName,
    Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
  v11 = (const WCHAR *)lpExistingFileName;
  if ( a3->m128i_i64[1] )
  {
    v20 = *a6;
    v21 = *(_OWORD *)std::wstring::operator std::wstring_view(lpExistingFileName, v22);
    v19 = *a3;
    v12 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
            a1,
            a2,
            &v19,
            (const wchar_t *)&v21,
            a5,
            (const wchar_t *)&v20,
            a7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
    return v12;
  }
  else
  {
    if ( lpExistingFileName[3] >= (LPCWSTR)8 )
      v11 = lpExistingFileName[0];
    if ( MoveFileExW(v11, (LPCWSTR)a4->m128i_i64[0], 1u) )
    {
      v25[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v19 = *a4;
      StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v19);
      v17 = StringFromFile;
      if ( StringFromFile >= 0 )
      {
        v18 = std::wstring::operator std::wstring_view(qword_180453938, v22);
        v19 = *a6;
        v21 = *(_OWORD *)v18;
        v20 = *(__m128i *)std::string::operator std::string_view(v25, &v23);
        v17 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                a1,
                a2,
                &v20,
                (const wchar_t *)&v21,
                a5,
                (const wchar_t *)&v19,
                a7);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x893,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)StringFromFile);
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
      return v17;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x890,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
      return LastError;
    }
  }
}
