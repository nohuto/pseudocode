/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801F1B70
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
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E747C (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     wil::scope_exit__lambda_b66767eb22367fab71aabed1e981b128___ @ 0x1801E87C4 (wil--scope_exit__lambda_b66767eb22367fab71aabed1e981b128___.c)
 *     _lambda_b66767eb22367fab71aabed1e981b128_::_lambda_b66767eb22367fab71aabed1e981b128_ @ 0x1801E8898 (_lambda_b66767eb22367fab71aabed1e981b128_--_lambda_b66767eb22367fab71aabed1e981b128_.c)
 *     wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___ @ 0x1801E8E54 (wil--details--lambda_call__lambda_b66767eb22367fab71aabed1e981b128___--_lambda_call__lambda_b667.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F8570 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802A0634 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802B95D8 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        int a5,
        struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS **a6,
        unsigned int *a7)
{
  __int64 v7; // r14
  int ApiSession; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r15d
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  bool v20; // si
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rbx
  __int64 v22; // rdx
  int EventPerBinaryDistribution; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // ecx
  int v28; // r9d
  void *v29; // rax
  size_t v30; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v31; // rax
  __int128 *v32; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v33; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v34; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v35; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v36; // rax
  const wchar_t *v37; // rdx
  __int64 v38; // rdi
  int v39; // eax
  unsigned int v40; // esi
  const wchar_t *v41; // rdx
  int v42; // eax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v43[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v44; // [rsp+50h] [rbp-88h]
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v45; // [rsp+58h] [rbp-80h] BYREF
  int v46[4]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v47[24]; // [rsp+70h] [rbp-68h] BYREF
  _WORD v48[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v49; // [rsp+98h] [rbp-40h]
  __int64 v50; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v12 = ApiSession;
  v13 = 0;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1239,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v12;
  }
  if ( !a6 || !a7 || (_DWORD)v7 && !a3 )
    goto LABEL_41;
  v49 = 0LL;
  v50 = 7LL;
  v48[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v11, a2[4], v48);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    return v19;
  }
  v20 = v49 != 0;
  *(_OWORD *)v43 = 0LL;
  v44 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  gsl::details::extent_type<-1>::extent_type<-1>(v46, v7);
  *(_QWORD *)&v46[2] = a3;
  if ( *(_QWORD *)v46 == -1LL || !a3 && *(_QWORD *)v46 )
  {
    _o_terminate(*(_QWORD *)v46, v22);
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
                                 EventTranscriptManager,
                                 (__int64)v43);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v24,
    v25,
    v26);
  v29 = &qword_180402738;
  if ( (unsigned __int64)qword_180402750 >= 8 )
    v29 = (void *)qword_180402738;
  *(_QWORD *)v46 = v29;
  *(_QWORD *)&v46[2] = qword_180402748;
  LOBYTE(v28) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v27,
    EventPerBinaryDistribution,
    8,
    v28,
    (__int64)v46,
    0,
    0);
  if ( EventPerBinaryDistribution >= 0 )
  {
    v30 = 0x99999999999999A0uLL * ((v43[1] - v43[0]) >> 4);
    v31 = (struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *)operator new[](
                                                            v30,
                                                            (const struct std::nothrow_t *)&std::nothrow);
    v45 = v31;
    if ( v31 )
    {
      memset_0(v31, 0, v30);
      v32 = (__int128 *)lambda_b66767eb22367fab71aabed1e981b128_::_lambda_b66767eb22367fab71aabed1e981b128_(
                          v46,
                          (__int64)v43,
                          (__int64)&v45);
      wil::scope_exit__lambda_b66767eb22367fab71aabed1e981b128___((__int64)v47, v32);
      v33 = v43[0];
      v34 = v43[0];
      v35 = v43[1];
      v36 = v43[1];
      *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)v46 = v43[1];
      while ( v34 != v36 )
      {
        v37 = (const wchar_t *)v34;
        if ( *((_QWORD *)v34 + 3) >= 8uLL )
          v37 = *(const wchar_t **)v34;
        v38 = 32LL * v13;
        v39 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v45 + v38), v37);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1269,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v39);
          wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___((__int64)v47);
          if ( v43[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v43[0],
              v43[1]);
            std::_Deallocate<16,0>((char *)v43[0], 16 * ((signed __int64)(v44 - (unsigned __int64)v43[0]) >> 4));
            *(_OWORD *)v43 = 0LL;
            v44 = 0LL;
          }
LABEL_29:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
          return v40;
        }
        v41 = (const wchar_t *)((char *)v34 + 32);
        if ( *((_QWORD *)v34 + 7) >= 8uLL )
          v41 = *(const wchar_t **)v41;
        v42 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v45 + v38 + 8), v41);
        v40 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x126A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v42);
          wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___((__int64)v47);
          if ( v43[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v43[0],
              v43[1]);
            std::_Deallocate<16,0>((char *)v43[0], 16 * ((signed __int64)(v44 - (unsigned __int64)v43[0]) >> 4));
            *(_OWORD *)v43 = 0LL;
            v44 = 0LL;
          }
          goto LABEL_29;
        }
        *(_DWORD *)((char *)v45 + v38 + 16) = *((_DWORD *)v34 + 16);
        *(_QWORD *)((char *)v45 + v38 + 24) = *((_QWORD *)v34 + 9);
        ++v13;
        v34 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v34 + 80);
        v35 = v43[1];
        v33 = v43[0];
        v36 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)v46;
      }
      v47[16] = 0;
      *a6 = v45;
      *a7 = -858993459 * ((v35 - v33) >> 4);
      v45 = 0LL;
      wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___((__int64)v47);
      if ( v43[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v43[0],
          v43[1]);
        std::_Deallocate<16,0>((char *)v43[0], 16 * ((signed __int64)(v44 - (unsigned __int64)v43[0]) >> 4));
        *(_OWORD *)v43 = 0LL;
        v44 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1250,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v43[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v43[0],
          v43[1]);
        std::_Deallocate<16,0>((char *)v43[0], 16 * ((signed __int64)(v44 - (unsigned __int64)v43[0]) >> 4));
        *(_OWORD *)v43 = 0LL;
        v44 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerBinaryDistribution);
    if ( v43[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        v43[0],
        v43[1]);
      std::_Deallocate<16,0>((char *)v43[0], 16 * ((signed __int64)(v44 - (unsigned __int64)v43[0]) >> 4));
      *(_OWORD *)v43 = 0LL;
      v44 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    return (unsigned int)EventPerBinaryDistribution;
  }
}
