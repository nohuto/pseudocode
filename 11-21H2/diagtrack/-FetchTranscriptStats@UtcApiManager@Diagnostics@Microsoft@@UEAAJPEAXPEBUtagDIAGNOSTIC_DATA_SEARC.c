/*
 * XREFs of ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x1801F5630
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F8570 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x1802BBD00 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const struct tagDIAGNOSTIC_DATA_SEARCH_CRITERIA *a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 *a6)
{
  int ApiSession; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  int TranscriptApiSidFilter; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // edi
  bool v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rax
  int TranscriptStats; // esi
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  int v32; // r9d
  int v33; // ecx
  __int64 v34; // rax
  char v35; // [rsp+50h] [rbp-C8h]
  int v36[4]; // [rsp+60h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // [rsp+70h] [rbp-A8h]
  _QWORD v38[2]; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v40[2]; // [rsp+A0h] [rbp-78h] BYREF
  _WORD v41[8]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-58h]
  __int64 v43; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF64,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v11;
    }
    if ( a3
      && *((_QWORD *)a3 + 2)
      && (!*((_DWORD *)a3 + 2) || *(_QWORD *)a3)
      && (!*((_DWORD *)a3 + 8) || *((_QWORD *)a3 + 3))
      && (!*((_DWORD *)a3 + 12) || *((_QWORD *)a3 + 5))
      && a4
      && a5
      && a6 )
    {
      v42 = 0LL;
      v43 = 7LL;
      v41[0] = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, a2[4], v41);
      v18 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF72,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        return v18;
      }
      v19 = v42 != 0;
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v15,
                                 v16,
                                 v17);
      v35 = *((_DWORD *)a3 + 13) != 0;
      v20 = *((_QWORD *)a3 + 5);
      gsl::details::extent_type<-1>::extent_type<-1>(v38, *((unsigned int *)a3 + 12));
      v38[1] = v20;
      v22 = v38[0];
      v23 = -1LL;
      if ( v38[0] != -1LL && (v20 || !v38[0]) )
      {
        v24 = *((_QWORD *)a3 + 3);
        gsl::details::extent_type<-1>::extent_type<-1>(v39, *((unsigned int *)a3 + 8));
        v39[1] = v24;
        if ( v39[0] != -1LL && (v24 || !v39[0]) )
        {
          v25 = *(_QWORD *)a3;
          gsl::details::extent_type<-1>::extent_type<-1>(v40, *((unsigned int *)a3 + 2));
          v40[1] = v25;
          if ( v40[0] != -1LL )
          {
            v21 = 0LL;
            if ( v25 || !v40[0] )
            {
              v26 = *((_QWORD *)a3 + 2);
              *(_QWORD *)v36 = v26;
              v27 = -1LL;
              do
                ++v27;
              while ( *(_WORD *)(v26 + 2 * v27) );
              *(_QWORD *)&v36[2] = v27;
              TranscriptStats = Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
                                  EventTranscriptManager,
                                  (unsigned int)v41,
                                  (__int64)v39,
                                  (__int64)v38,
                                  v35,
                                  (__int64)a4,
                                  (__int64)a5,
                                  (__int64)a6);
              Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v29,
                v30,
                v31);
              v33 = *((_DWORD *)a3 + 12);
              v34 = *((_QWORD *)a3 + 2);
              *(_QWORD *)v36 = v34;
              do
                ++v23;
              while ( *(_WORD *)(v34 + 2 * v23) );
              *(_QWORD *)&v36[2] = v23;
              LOBYTE(v32) = v19;
              Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
                v33,
                TranscriptStats,
                0,
                v32,
                (__int64)v36,
                v33,
                *((_DWORD *)a3 + 13) != 0);
              if ( TranscriptStats >= 0 )
              {
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF7D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)TranscriptStats);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                return (unsigned int)TranscriptStats;
              }
            }
          }
        }
      }
      _o_terminate(v22, v21);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF6E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF81,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
