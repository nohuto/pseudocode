/*
 * XREFs of ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801FBC30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050330 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_s_0 @ 0x1800E7624 (memcpy_s_0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016B608 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180201ED8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180207FB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F8070 (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FE064 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  int v25; // r9d
  int v26; // ecx
  void *v27; // rbx
  signed __int64 v28; // rdi
  void *v29; // rax
  void *v30; // r14
  int v31[4]; // [rsp+50h] [rbp-88h] BYREF
  void *Source[2]; // [rsp+60h] [rbp-78h]
  __int64 v33; // [rsp+70h] [rbp-68h]
  __int64 v34; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v35[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v36; // [rsp+98h] [rbp-40h]
  __int64 v37; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v11 = ApiSession;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v11;
  }
  if ( !a5 || !a6 || (_DWORD)v6 && !a3 )
    goto LABEL_24;
  v35[0] = 0LL;
  v36 = 0LL;
  v37 = 7LL;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v10, a2[4], v35);
  v17 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12CA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    return v17;
  }
  v18 = v36 != 0;
  *(_OWORD *)Source = 0LL;
  v33 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
  gsl::details::extent_type<-1>::extent_type<-1>(v31, v6);
  *(_QWORD *)&v31[2] = a3;
  if ( *(_QWORD *)v31 == -1LL || !a3 && *(_QWORD *)v31 )
  {
    _o_terminate(*(_QWORD *)v31, v20);
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C7,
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
  *(_OWORD *)v31 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804539F8, &v34);
  LOBYTE(v25) = v18;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v26,
    EventPerCategoryDistribution,
    7,
    v25,
    (__int64)v31,
    0,
    0);
  if ( EventPerCategoryDistribution >= 0 )
  {
    v27 = Source[0];
    v28 = ((char *)Source[1] - (char *)Source[0]) >> 3;
    v29 = operator new[](8 * v28, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v29;
    if ( v29 )
    {
      memset_0(v29, 0, 8 * v28);
      memcpy_s_0(v30, 8 * v28, v27, 8 * v28);
      *a5 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_STATS *)v30;
      *a6 = v28;
      if ( v27 )
        std::_Deallocate<16,0>((char *)v27, (v33 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF8uLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12DB,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v27 )
        std::_Deallocate<16,0>((char *)v27, (v33 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF8uLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerCategoryDistribution);
    if ( Source[0] )
      std::_Deallocate<16,0>((char *)Source[0], (v33 - (unsigned __int64)Source[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    return (unsigned int)EventPerCategoryDistribution;
  }
}
