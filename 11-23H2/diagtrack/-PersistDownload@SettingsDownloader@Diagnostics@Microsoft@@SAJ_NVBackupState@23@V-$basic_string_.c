/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800F6E90
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F528C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800F7130 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        __m128i *a3,
        __m128i *a4,
        HANDLE *a5)
{
  __m128i v9; // xmm2
  unsigned __int64 v10; // xmm0_8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // xmm1_8
  const char *v14; // r9
  unsigned int LastError; // ebx
  __int64 v16; // rdx
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rbx
  const WCHAR *v20; // rax
  BOOL v21; // ebx
  const char *v22; // r9
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-61h] BYREF
  LPCWSTR lpExistingFileName[3]; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-39h]
  LPCWSTR lpNewFileName[4]; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v9 = *a3;
  v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v11 = v10;
  v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  if ( v10 >= v12 )
    v11 = v12;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], v9.m128i_i64[0], v11) && (_DWORD)v12 == (_DWORD)v10 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1C,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x21,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v14);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v16 = 35LL;
    goto LABEL_11;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v16 = 34LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( a1 )
  {
    *(__m128i *)lpExistingFileName = *a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
                  (struct Microsoft::Diagnostics::MemoryMappedStream *)lpExistingFileName,
                  a5[1],
                  FileSize.LowPart);
    if ( (LastError & 0x80000000) != 0 )
    {
      v16 = 40LL;
      goto LABEL_11;
    }
  }
  else
  {
    *(_BYTE *)a5 = 1;
    AutoDeleteFile::Close((AutoDeleteFile *)a5);
    std::wstring::wstring(lpExistingFileName, a3);
    std::wstring::wstring(lpNewFileName, a3);
    if ( a2 == 1 )
    {
      std::wstring::append(
        lpNewFileName,
        Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
      v17 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v17 = lpNewFileName[0];
      v18 = (const WCHAR *)lpExistingFileName;
      if ( v25 >= 8 )
        v18 = lpExistingFileName[0];
      MoveFileExW(v18, v17, 1u);
    }
    v19 = (const WCHAR *)lpExistingFileName;
    if ( v25 >= 8 )
      v19 = lpExistingFileName[0];
    v20 = (const WCHAR *)std::wstring::wstring(v27, a4);
    if ( *((_QWORD *)v20 + 3) >= 8uLL )
      v20 = *(const WCHAR **)v20;
    v21 = MoveFileExW(v20, v19, 1u);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    if ( !v21 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
      return LastError;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
  }
  return 0LL;
}
