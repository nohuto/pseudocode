/*
 * XREFs of ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801F49B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E74EC (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     wil::scope_exit__lambda_f5acb63594ca237eb7c93ed38de40a67___ @ 0x1801E87F4 (wil--scope_exit__lambda_f5acb63594ca237eb7c93ed38de40a67___.c)
 *     _lambda_f5acb63594ca237eb7c93ed38de40a67_::_lambda_f5acb63594ca237eb7c93ed38de40a67_ @ 0x1801E88C0 (_lambda_f5acb63594ca237eb7c93ed38de40a67_--_lambda_f5acb63594ca237eb7c93ed38de40a67_.c)
 *     wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___ @ 0x1801E8ED4 (wil--details--lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___--_lambda_call__lambda_f5ac.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F8570 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BB3C8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        char a4,
        int a5,
        __int64 a6,
        struct tagDIAGNOSTIC_DATA_RECORD **a7,
        unsigned int *a8)
{
  int ApiSession; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // edi
  bool v20; // r14
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // r15
  char v22; // r12
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rax
  int TranscriptRecordsPage; // esi
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  int v35; // r9d
  int v36; // ecx
  __int64 v37; // rax
  size_t v38; // rbx
  struct tagDIAGNOSTIC_DATA_RECORD *v39; // rax
  __int128 *v40; // rax
  unsigned int v41; // r15d
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v42; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v43; // rbx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v44; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v45; // r12
  __int64 v46; // rsi
  const wchar_t *v47; // rdx
  int v48; // eax
  unsigned int v49; // r14d
  const wchar_t *v50; // rdx
  int v51; // eax
  const wchar_t *v52; // rdx
  int v53; // eax
  const wchar_t *v54; // rdx
  int v55; // eax
  const wchar_t *v56; // rdx
  int v57; // eax
  const wchar_t *v58; // rdx
  int v59; // eax
  size_t v60; // r14
  void *v61; // rax
  void *v62; // rcx
  unsigned int v63; // r9d
  _DWORD *v64; // r10
  _DWORD *i; // r8
  size_t v66; // r14
  void *v67; // rax
  void *v68; // rcx
  unsigned int v69; // r9d
  _DWORD *v70; // r10
  _DWORD *j; // r8
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v72[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v73; // [rsp+70h] [rbp-E8h]
  struct tagDIAGNOSTIC_DATA_RECORD *v74; // [rsp+78h] [rbp-E0h] BYREF
  int v75[4]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v76[32]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v77[2]; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v78[2]; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD v79[2]; // [rsp+D0h] [rbp-88h] BYREF
  struct tagDIAGNOSTIC_DATA_RECORD **v80; // [rsp+E0h] [rbp-78h]
  unsigned int *v81; // [rsp+E8h] [rbp-70h]
  _WORD v82[8]; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v83; // [rsp+100h] [rbp-58h]
  __int64 v84; // [rsp+108h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v80 = a7;
  v81 = a8;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v13 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1154,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v13;
  }
  if ( !a3
    || !*((_QWORD *)a3 + 2)
    || *((_DWORD *)a3 + 2) && !*(_QWORD *)a3
    || *((_DWORD *)a3 + 8) && !*((_QWORD *)a3 + 3)
    || *((_DWORD *)a3 + 12) && !*((_QWORD *)a3 + 5)
    || !a7
    || !a8 )
  {
    goto LABEL_93;
  }
  v83 = 0LL;
  v84 = 7LL;
  v82[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v12, a2[4], v82);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1161,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
    return v19;
  }
  v20 = v83 != 0;
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  v22 = *((_DWORD *)a3 + 13) != 0;
  v23 = *((_QWORD *)a3 + 5);
  gsl::details::extent_type<-1>::extent_type<-1>(v77, *((unsigned int *)a3 + 12));
  v77[1] = v23;
  v25 = v77[0];
  v26 = -1LL;
  if ( v77[0] == -1LL
    || !v23 && v77[0]
    || (v27 = *((_QWORD *)a3 + 3),
        gsl::details::extent_type<-1>::extent_type<-1>(v78, *((unsigned int *)a3 + 8)),
        v78[1] = v27,
        v78[0] == -1LL)
    || !v27 && v78[0]
    || (v28 = *(_QWORD *)a3,
        gsl::details::extent_type<-1>::extent_type<-1>(v79, *((unsigned int *)a3 + 2)),
        v79[1] = v28,
        v79[0] == -1LL)
    || (v24 = 0LL, !v28) && v79[0] )
  {
    _o_terminate(v25, v24);
LABEL_93:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v29 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v75 = v29;
  v30 = -1LL;
  do
    ++v30;
  while ( *(_WORD *)(v29 + 2 * v30) );
  *(_QWORD *)&v75[2] = v30;
  TranscriptRecordsPage = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
                            EventTranscriptManager,
                            (unsigned int)v82,
                            (__int64)v78,
                            (__int64)v77,
                            v22,
                            a4,
                            a5,
                            a6,
                            (__int64)v72);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v32,
    v33,
    v34);
  v36 = *((_DWORD *)a3 + 12);
  v37 = *((_QWORD *)a3 + 2);
  *(_QWORD *)v75 = v37;
  do
    ++v26;
  while ( *(_WORD *)(v37 + 2 * v26) );
  *(_QWORD *)&v75[2] = v26;
  LOBYTE(v35) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v36,
    TranscriptRecordsPage,
    1,
    v35,
    (__int64)v75,
    v36,
    *((_DWORD *)a3 + 13) != 0);
  if ( TranscriptRecordsPage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptRecordsPage);
    if ( v72[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v72[0],
        v72[1]);
      std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
      *(_OWORD *)v72 = 0LL;
      v73 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
    return (unsigned int)TranscriptRecordsPage;
  }
  v38 = 0xE1E1E1E1E1E1E1E8uLL * ((v72[1] - v72[0]) >> 4);
  v39 = (struct tagDIAGNOSTIC_DATA_RECORD *)operator new[](v38, (const struct std::nothrow_t *)&std::nothrow);
  v74 = v39;
  if ( !v39 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1172,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    if ( v72[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v72[0],
        v72[1]);
      std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
      *(_OWORD *)v72 = 0LL;
      v73 = 0LL;
    }
    goto LABEL_84;
  }
  memset_0(v39, 0, v38);
  v40 = (__int128 *)lambda_f5acb63594ca237eb7c93ed38de40a67_::_lambda_f5acb63594ca237eb7c93ed38de40a67_(
                      v75,
                      (__int64)v72,
                      (__int64)&v74);
  wil::scope_exit__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76, v40);
  v41 = 0;
  v42 = v72[0];
  v43 = v72[0];
  v44 = v72[1];
  v45 = v72[1];
  while ( 1 )
  {
    if ( v43 == v45 )
    {
      v76[16] = 0;
      *v80 = v74;
      *v81 = -252645135 * ((v44 - v42) >> 4);
      v74 = 0LL;
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
      return 0LL;
    }
    v46 = 104LL * v41;
    *(_QWORD *)((char *)v74 + v46) = *(_QWORD *)v43;
    *(_QWORD *)((char *)v74 + v46 + 8) = *((_QWORD *)v43 + 1);
    *(_QWORD *)((char *)v74 + v46 + 16) = *((_QWORD *)v43 + 2);
    *(_DWORD *)((char *)v74 + v46 + 76) = *((unsigned __int8 *)v43 + 168);
    v47 = (const wchar_t *)((char *)v43 + 24);
    if ( *((_QWORD *)v43 + 6) >= 8uLL )
      v47 = *(const wchar_t **)v47;
    v48 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 24), v47);
    v49 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v48);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
LABEL_73:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
      return v49;
    }
    v50 = (const wchar_t *)((char *)v43 + 56);
    if ( *((_QWORD *)v43 + 10) >= 8uLL )
      v50 = *(const wchar_t **)v50;
    v51 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 32), v50);
    v49 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v51);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_73;
    }
    v52 = (const wchar_t *)((char *)v43 + 88);
    if ( *((_QWORD *)v43 + 14) >= 8uLL )
      v52 = *(const wchar_t **)v52;
    v53 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 40), v52);
    v49 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v53);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_73;
    }
    v54 = (const wchar_t *)((char *)v43 + 176);
    if ( *((_QWORD *)v43 + 25) >= 8uLL )
      v54 = *(const wchar_t **)v54;
    v55 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 80), v54);
    v49 = v55;
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v55);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_73;
    }
    v56 = (const wchar_t *)((char *)v43 + 208);
    if ( *((_QWORD *)v43 + 29) >= 8uLL )
      v56 = *(const wchar_t **)v56;
    v57 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 88), v56);
    v49 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v57);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_73;
    }
    v58 = (const wchar_t *)((char *)v43 + 240);
    if ( *((_QWORD *)v43 + 33) >= 8uLL )
      v58 = *(const wchar_t **)v58;
    v59 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v74 + v46 + 96), v58);
    v49 = v59;
    if ( v59 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v59);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_73;
    }
    v60 = 4 * ((__int64)(*((_QWORD *)v43 + 16) - *((_QWORD *)v43 + 15)) >> 2);
    v61 = operator new[](v60, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)((char *)v74 + v46 + 48) = v61;
    v62 = *(void **)((char *)v74 + v46 + 48);
    if ( !v62 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
      if ( v72[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
          v72[0],
          v72[1]);
        std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
        *(_OWORD *)v72 = 0LL;
        v73 = 0LL;
      }
      goto LABEL_84;
    }
    memset_0(v62, 0, v60);
    *(_DWORD *)((char *)v74 + v46 + 56) = (__int64)(*((_QWORD *)v43 + 16) - *((_QWORD *)v43 + 15)) >> 2;
    v63 = 0;
    v64 = (_DWORD *)*((_QWORD *)v43 + 16);
    for ( i = (_DWORD *)*((_QWORD *)v43 + 15); i != v64; ++i )
      *(_DWORD *)(*(_QWORD *)((char *)v74 + v46 + 48) + 4LL * v63++) = *i;
    v66 = 4 * ((__int64)(*((_QWORD *)v43 + 19) - *((_QWORD *)v43 + 18)) >> 2);
    v67 = operator new[](v66, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)((char *)v74 + v46 + 64) = v67;
    v68 = *(void **)((char *)v74 + v46 + 64);
    if ( !v68 )
      break;
    memset_0(v68, 0, v66);
    *(_DWORD *)((char *)v74 + v46 + 72) = (__int64)(*((_QWORD *)v43 + 19) - *((_QWORD *)v43 + 18)) >> 2;
    v69 = 0;
    v70 = (_DWORD *)*((_QWORD *)v43 + 19);
    for ( j = (_DWORD *)*((_QWORD *)v43 + 18); j != v70; ++j )
      *(_DWORD *)(*(_QWORD *)((char *)v74 + v46 + 64) + 4LL * v69++) = *j;
    ++v41;
    v43 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v43 + 272);
    v44 = v72[1];
    v42 = v72[0];
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B5,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x8007000ELL);
  wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___((__int64)v76);
  if ( v72[0] )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v72[0],
      v72[1]);
    std::_Deallocate<16,0>((char *)v72[0], 16 * ((signed __int64)(v73 - (unsigned __int64)v72[0]) >> 4));
    *(_OWORD *)v72 = 0LL;
    v73 = 0LL;
  }
LABEL_84:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
  return 2147942414LL;
}
