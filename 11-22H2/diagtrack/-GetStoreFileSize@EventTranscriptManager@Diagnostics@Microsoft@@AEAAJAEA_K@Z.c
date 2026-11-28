/*
 * XREFs of ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1802FC2C8
 * Callers:
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18015E0FC (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162B14 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802F9D90 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FC4E4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned __int64 *a2)
{
  __m128i *TranscriptFilePathExpanded; // rax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  unsigned int LastError; // ebx
  const WCHAR *v7; // rax
  BOOL FileAttributes; // ebx
  const WCHAR *v9; // rax
  BOOL v10; // ebx
  _BYTE v12[16]; // [rsp+20h] [rbp-29h] BYREF
  __int128 FileInformation; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h]
  int v15; // [rsp+50h] [rbp+7h]
  LPCWSTR lpFileName[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                            this,
                                            v12);
  std::wstring::wstring(lpFileName, TranscriptFilePathExpanded);
  FileInformation = 0LL;
  v14 = 0LL;
  v15 = 0;
  v4 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v4 = lpFileName[0];
  if ( GetFileAttributesExW(v4, GetFileExInfoStandard, &FileInformation) )
  {
    *a2 = (unsigned int)(v15 + 16 * HIDWORD(v14));
    FileInformation = 0LL;
    v14 = 0LL;
    v15 = 0;
    v7 = (const WCHAR *)std::operator+<wchar_t>(v17, lpFileName, L"-shm");
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    FileAttributes = GetFileAttributesExW(v7, GetFileExInfoStandard, &FileInformation);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    if ( FileAttributes )
      *a2 += (unsigned int)(v15 + 16 * HIDWORD(v14));
    FileInformation = 0LL;
    v14 = 0LL;
    v15 = 0;
    v9 = (const WCHAR *)std::operator+<wchar_t>(v17, lpFileName, L"-wal");
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    v10 = GetFileAttributesExW(v9, GetFileExInfoStandard, &FileInformation);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    if ( v10 )
      *a2 += (unsigned int)(v15 + 16 * HIDWORD(v14));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1191,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  return LastError;
}
