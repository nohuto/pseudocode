/*
 * XREFs of ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801F2160
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memcpy_s @ 0x180142BC4 (memcpy_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F8570 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801FED4C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802B9944 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802BF584 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS **a5,
        unsigned int *a6)
{
  __int64 v6; // r14
  int ApiSession; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int TranscriptApiSidFilter; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  bool v18; // si
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rbx
  __int64 v20; // rdx
  int EventPerCategoryDistribution; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // ecx
  int v26; // r9d
  void *v27; // rax
  void *v28; // rbx
  signed __int64 v29; // rdi
  void *v30; // rax
  void *v31; // r14
  int v32[4]; // [rsp+40h] [rbp-88h] BYREF
  void *Source[2]; // [rsp+58h] [rbp-70h]
  __int64 v34; // [rsp+68h] [rbp-60h]
  _WORD v35[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
  if ( !a5 || !a6 || (_DWORD)v6 && !a3 )
    goto LABEL_26;
  v36 = 0LL;
  v37 = 7LL;
  v35[0] = 0;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, a2[4], v35);
  v17 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11FD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    return v17;
  }
  v18 = v36 != 0;
  *(_OWORD *)Source = 0LL;
  v34 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
  gsl::details::extent_type<-1>::extent_type<-1>(v32, v6);
  *(_QWORD *)&v32[2] = a3;
  if ( *(_QWORD *)v32 == -1LL || !a3 && *(_QWORD *)v32 )
  {
    _o_terminate(*(_QWORD *)v32, v20);
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11FA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  EventPerCategoryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(EventTranscriptManager);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v22,
    v23,
    v24);
  v27 = &qword_180402738;
  if ( (unsigned __int64)qword_180402750 >= 8 )
    v27 = (void *)qword_180402738;
  *(_QWORD *)v32 = v27;
  *(_QWORD *)&v32[2] = qword_180402748;
  LOBYTE(v26) = v18;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v25,
    EventPerCategoryDistribution,
    7,
    v26,
    (__int64)v32,
    0,
    0);
  if ( EventPerCategoryDistribution >= 0 )
  {
    v28 = Source[0];
    v29 = ((char *)Source[1] - (char *)Source[0]) >> 3;
    v30 = operator new[](8 * v29, (const struct std::nothrow_t *)&std::nothrow);
    v31 = v30;
    if ( v30 )
    {
      memset_0(v30, 0, 8 * v29);
      memcpy_s(v31, 8 * v29, v28, 8 * v29);
      *a5 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS *)v31;
      *a6 = v29;
      if ( v28 )
        std::_Deallocate<16,0>((char *)v28, (v34 - (_QWORD)v28) & 0xFFFFFFFFFFFFFFF8uLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v28 )
        std::_Deallocate<16,0>((char *)v28, (v34 - (_QWORD)v28) & 0xFFFFFFFFFFFFFFF8uLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1208,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerCategoryDistribution);
    if ( Source[0] )
      std::_Deallocate<16,0>((char *)Source[0], (v34 - (unsigned __int64)Source[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    return (unsigned int)EventPerCategoryDistribution;
  }
}
