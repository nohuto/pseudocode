/*
 * XREFs of ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180213190
 * Callers:
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1802139DC (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@33@Z @ 0x1800079A4 (--$Write@U-$_tlgWrapSz@_W@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180007AD0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800190D8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800CD5AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FEEC4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FEEC4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016030C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180218E28 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180219DE8 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ExtractZippedFilesToDirectory @ 0x1802E1990 (ExtractZippedFilesToDirectory.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        _QWORD *a4)
{
  _WORD *v7; // rax
  int appended; // esi
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(); // rcx
  void **v12; // rdx
  _QWORD *v13; // rcx
  int ZippedFilesToDirectory; // eax
  void **v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  void **v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  char **v24; // rcx
  int v25; // ecx
  int v26; // eax
  void **v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  const WCHAR *v30; // rcx
  const char *v31; // r9
  unsigned int LastError; // edi
  void **v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 (__fastcall ***v36)(); // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  int v39; // eax
  void **v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  void **v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  __int64 (__fastcall ***v51)(); // rcx
  int v52[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v53; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v54; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v56; // [rsp+80h] [rbp-80h]
  void *v57[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v58; // [rsp+A0h] [rbp-60h]
  _QWORD v59[2]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-48h]
  LPCWSTR lpFileName[4]; // [rsp+C8h] [rbp-38h] BYREF
  char *v62[2]; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v63; // [rsp+F8h] [rbp-8h]
  _QWORD v64[4]; // [rsp+108h] [rbp+8h] BYREF
  void *v65[2]; // [rsp+128h] [rbp+28h] BYREF
  __m128i v66; // [rsp+138h] [rbp+38h]
  int v67[4]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v68; // [rsp+158h] [rbp+58h]
  _WORD v69[3]; // [rsp+172h] [rbp+72h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v56 = a2;
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v57);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v69, *(_QWORD *)&SystemTimeAsFileTime);
  std::wstring::wstring(v62, v7, v69);
  std::operator+<wchar_t>(v64, (__int64)L"watsonreportsubmit_", v62);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
  *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v64, &v53);
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v57, (__int64)v52);
  if ( appended < 0 )
  {
    v9 = 315LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)(unsigned int)appended);
LABEL_4:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    v10 = (__int64 (__fastcall ***)())a2[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return (unsigned int)appended;
  }
  *(_OWORD *)v52 = *(_OWORD *)&off_180380E70;
  v54 = *(__m128i *)std::wstring::operator std::wstring_view(v57, &v53);
  appended = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v54, 0, (__int64)v52);
  if ( appended < 0 )
  {
    v9 = 316LL;
    goto LABEL_3;
  }
  v53.m128i_i64[0] = (__int64)v57;
  v53.m128i_i8[8] = 1;
  v12 = v57;
  if ( v58 >= 8 )
    v12 = (void **)v57[0];
  v13 = (_QWORD *)(*a2 + 8LL);
  if ( *(_QWORD *)(*a2 + 32LL) >= 8uLL )
    v13 = (_QWORD *)*v13;
  ZippedFilesToDirectory = ExtractZippedFilesToDirectory(v13, v12);
  appended = ZippedFilesToDirectory;
  if ( ZippedFilesToDirectory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)(unsigned int)ZippedFilesToDirectory);
    v15 = v57;
    if ( v58 >= 8 )
      v15 = (void **)v57[0];
    *(_QWORD *)v52 = v15;
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)v15 + v16) );
    *(_QWORD *)&v52[2] = v16;
    v53 = *(__m128i *)v52;
    v17 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v17);
    goto LABEL_4;
  }
  std::wstring::wstring(lpFileName, (__int64)v57);
  *(_OWORD *)v52 = *a3;
  v18 = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__int64)v52);
  appended = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    v19 = v57;
    if ( v58 >= 8 )
      v19 = (void **)v57[0];
    *(_QWORD *)v52 = v19;
    v20 = -1LL;
    do
      ++v20;
    while ( *((_WORD *)v19 + v20) );
    *(_QWORD *)&v52[2] = v20;
    v53 = *(__m128i *)v52;
    v21 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v21);
    goto LABEL_4;
  }
  v59[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_OWORD *)v67 = 0LL;
  v68 = 0LL;
  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
  {
    v62[0] = 0LL;
    v63 = _mm_load_si128((const __m128i *)&_xmm);
    *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, &v54);
    Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)v52);
    if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
    {
      v24 = v62;
      if ( v63.m128i_i64[1] >= 0x10uLL )
        v24 = (char **)v62[0];
      v54.m128i_i64[0] = (__int64)v24;
      SystemTimeAsFileTime.dwLowDateTime = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v24,
        (int)&unk_1803ECE2D,
        v22,
        v23,
        (__int64)&SystemTimeAsFileTime,
        (const wchar_t **)&v54);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v62);
  }
  *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, &v54);
  v26 = Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseWatsonMetadataFromFile(
          v25,
          (unsigned int)v52,
          (unsigned int)v59,
          (_DWORD)a4,
          (unsigned int)v67);
  appended = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
      (const char *)(unsigned int)v26);
    std::vector<std::wstring>::_Tidy(v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    v27 = v57;
    if ( v58 >= 8 )
      v27 = (void **)v57[0];
    *(_QWORD *)v52 = v27;
    v28 = -1LL;
    do
      ++v28;
    while ( *((_WORD *)v27 + v28) );
    *(_QWORD *)&v52[2] = v28;
    v53 = *(__m128i *)v52;
    v29 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v29);
    goto LABEL_4;
  }
  v30 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v30 = lpFileName[0];
  if ( DeleteFileW(v30) )
  {
    v65[0] = 0LL;
    v66 = _mm_load_si128((const __m128i *)&_xmm);
    *(_OWORD *)v52 = *(_OWORD *)std::wstring::operator std::wstring_view(v57, &v54);
    std::wstring::assign<std::wstring_view,0>(v65, (__m128i *)v52);
    v37 = a4[2];
    v38 = a4;
    if ( a4[3] >= 8uLL )
      v38 = (_QWORD *)*a4;
    *(_QWORD *)v52 = v38;
    *(_QWORD *)&v52[2] = v37;
    v54 = *(__m128i *)std::wstring::operator std::wstring_view(v59, &SystemTimeAsFileTime);
    v39 = Microsoft::Diagnostics::WERLoggerBase::SendReport(v65, &v54, v52, v67);
    appended = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v39);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
      std::vector<std::wstring>::_Tidy(v67);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      v40 = v57;
      if ( v58 >= 8 )
        v40 = (void **)v57[0];
      *(_QWORD *)v52 = v40;
      v41 = -1LL;
      do
        ++v41;
      while ( *((_WORD *)v40 + v41) );
      *(_QWORD *)&v52[2] = v41;
      v53 = *(__m128i *)v52;
      v42 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x140,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
          (const char *)(unsigned int)v42);
      goto LABEL_4;
    }
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
    {
      v54.m128i_i64[0] = (__int64)std::wstring::c_str(a4);
      v46 = v59;
      if ( si128.m128i_i64[1] >= 8uLL )
        v46 = (_QWORD *)v59[0];
      SystemTimeAsFileTime = (_FILETIME)v46;
      v47 = (_QWORD *)(*a2 + 8LL);
      if ( *(_QWORD *)(*a2 + 32LL) >= 8uLL )
        v47 = (_QWORD *)*v47;
      *(_QWORD *)v52 = v47;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v43,
        (int)&unk_1803ECDC4,
        v44,
        v45,
        (const WCHAR **)v52,
        (const WCHAR **)&SystemTimeAsFileTime,
        (const WCHAR **)&v54);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    std::vector<std::wstring>::_Tidy(v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    v48 = v57;
    if ( v58 >= 8 )
      v48 = (void **)v57[0];
    *(_QWORD *)v52 = v48;
    v49 = -1LL;
    do
      ++v49;
    while ( *((_WORD *)v48 + v49) );
    *(_QWORD *)&v52[2] = v49;
    v53 = *(__m128i *)v52;
    v50 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
    if ( v50 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v50);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    v51 = (__int64 (__fastcall ***)())a2[1];
    if ( v51 )
      std::_Ref_count_base::_Decref(v51);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x15E,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
                  v31);
    std::vector<std::wstring>::_Tidy(v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    v33 = v57;
    if ( v58 >= 8 )
      v33 = (void **)v57[0];
    *(_QWORD *)v52 = v33;
    v34 = -1LL;
    do
      ++v34;
    while ( *((_WORD *)v33 + v34) );
    *(_QWORD *)&v52[2] = v34;
    v53 = *(__m128i *)v52;
    v35 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v53);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    v36 = (__int64 (__fastcall ***)())a2[1];
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    return LastError;
  }
}
