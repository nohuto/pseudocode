/*
 * XREFs of ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801F1890
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F8570 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802B9E6C (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchDiagnosticsStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_GENERAL_STATS *a5)
{
  __int64 v5; // r15
  int ApiSession; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  int active; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // edi
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rdi
  __int64 v21; // rdx
  int GeneralEtmStats; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // ecx
  int v27; // r9d
  void *v28; // rax
  int v29[4]; // [rsp+40h] [rbp-98h] BYREF
  int v30[4]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v31; // [rsp+60h] [rbp-78h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  int v33; // [rsp+78h] [rbp-60h] BYREF
  _WORD v34[8]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v35; // [rsp+90h] [rbp-48h]
  __int64 v36; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v5 = a4;
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v9 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v9;
    }
    if ( a5 && (!(_DWORD)v5 || a3) )
    {
      v29[0] = 1;
      active = TelEvaluateActiveSettingAuthority(v29, &v33);
      v14 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1295,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)active);
        return v14;
      }
      *(_DWORD *)a5 = v29[0];
      v35 = 0LL;
      v36 = 7LL;
      v34[0] = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, a2[4], v34);
      v19 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x129A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        return v19;
      }
      v31 = 0LL;
      v32 = 0LL;
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v16,
                                 v17,
                                 v18);
      gsl::details::extent_type<-1>::extent_type<-1>(v30, v5);
      *(_QWORD *)&v30[2] = a3;
      if ( *(_QWORD *)v30 != -1LL && (a3 || !*(_QWORD *)v30) )
      {
        GeneralEtmStats = Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v23,
          v24,
          v25);
        v28 = &qword_180402738;
        if ( (unsigned __int64)qword_180402750 >= 8 )
          v28 = (void *)qword_180402738;
        *(_QWORD *)v30 = v28;
        *(_QWORD *)&v30[2] = qword_180402748;
        LOBYTE(v27) = v35 != 0;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v26,
          GeneralEtmStats,
          9,
          v27,
          (__int64)v30,
          0,
          0);
        if ( GeneralEtmStats >= 0 )
        {
          *((_QWORD *)a5 + 1) = v31;
          *((_QWORD *)a5 + 3) = v32;
          *((_QWORD *)a5 + 2) = *((_QWORD *)&v31 + 1);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12A4,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)GeneralEtmStats);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
          return (unsigned int)GeneralEtmStats;
        }
      }
      _o_terminate(*(_QWORD *)v30, v21);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1290,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12AD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
