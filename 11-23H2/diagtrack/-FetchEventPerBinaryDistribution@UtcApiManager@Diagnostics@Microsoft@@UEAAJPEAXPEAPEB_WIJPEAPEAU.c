/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801FB640
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050330 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016B608 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F2DF0 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     wil::scope_exit__lambda_50f4207574745e4e38e04df35e61507c___ @ 0x1801F4470 (wil--scope_exit__lambda_50f4207574745e4e38e04df35e61507c___.c)
 *     _lambda_50f4207574745e4e38e04df35e61507c_::_lambda_50f4207574745e4e38e04df35e61507c_ @ 0x1801F45A4 (_lambda_50f4207574745e4e38e04df35e61507c_--_lambda_50f4207574745e4e38e04df35e61507c_.c)
 *     wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___ @ 0x1801F4B60 (wil--details--lambda_call__lambda_50f4207574745e4e38e04df35e61507c___--_lambda_call__lambda_50f4.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180201ED8 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180207FB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DBEDC (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F7D18 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FE064 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  int v27; // r9d
  int v28; // ecx
  size_t v29; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v30; // rax
  __int128 *v31; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v32; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v33; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v34; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v35; // rax
  const wchar_t *v36; // rdx
  __int64 v37; // rdi
  int v38; // eax
  unsigned int v39; // r14d
  const wchar_t *v40; // rdx
  int v41; // eax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v42[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-98h]
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v44; // [rsp+58h] [rbp-90h] BYREF
  int v45[4]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v46[24]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v47[2]; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v48[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-40h]
  __int64 v50; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v7 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v12 = ApiSession;
  v13 = 0;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1306,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v12;
  }
  if ( !a6 || !a7 || (_DWORD)v7 && !a3 )
    goto LABEL_39;
  v48[0] = 0LL;
  v49 = 0LL;
  v50 = 7LL;
  TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v11, a2[4], v48);
  v19 = TranscriptApiSidFilter;
  if ( TranscriptApiSidFilter < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)TranscriptApiSidFilter);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    return v19;
  }
  v20 = v49 != 0;
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v16,
                             v17,
                             v18);
  gsl::details::extent_type<-1>::extent_type<-1>(v45, v7);
  *(_QWORD *)&v45[2] = a3;
  if ( *(_QWORD *)v45 == -1LL || !a3 && *(_QWORD *)v45 )
  {
    _o_terminate(*(_QWORD *)v45, v22);
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1308,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
                                 EventTranscriptManager,
                                 (__int64)v42);
  Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v24,
    v25,
    v26);
  *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_1804539F8, v47);
  LOBYTE(v27) = v20;
  Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
    v28,
    EventPerBinaryDistribution,
    8,
    v27,
    (__int64)v45,
    0,
    0);
  if ( EventPerBinaryDistribution >= 0 )
  {
    v29 = 0x99999999999999A0uLL * ((v42[1] - v42[0]) >> 4);
    v30 = (struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *)operator new[](
                                                            v29,
                                                            (const struct std::nothrow_t *)&std::nothrow);
    v44 = v30;
    if ( v30 )
    {
      memset_0(v30, 0, v29);
      v31 = (__int128 *)lambda_50f4207574745e4e38e04df35e61507c_::_lambda_50f4207574745e4e38e04df35e61507c_(
                          v47,
                          (__int64)v42,
                          (__int64)&v44);
      wil::scope_exit__lambda_50f4207574745e4e38e04df35e61507c___((__int64)v46, v31);
      v32 = v42[0];
      v33 = v42[0];
      v34 = v42[1];
      v35 = v42[1];
      *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)v45 = v42[1];
      while ( v33 != v35 )
      {
        v36 = (const wchar_t *)v33;
        if ( *((_QWORD *)v33 + 3) >= 8uLL )
          v36 = *(const wchar_t **)v33;
        v37 = 32LL * v13;
        v38 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v44 + v37), v36);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1336,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v38);
          wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___((__int64)v46);
          if ( v42[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v42[0],
              v42[1]);
            std::_Deallocate<16,0>((char *)v42[0], 16 * ((signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4));
            *(_OWORD *)v42 = 0LL;
            v43 = 0LL;
          }
LABEL_27:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
          return v39;
        }
        v40 = (const wchar_t *)((char *)v33 + 32);
        if ( *((_QWORD *)v33 + 7) >= 8uLL )
          v40 = *(const wchar_t **)v40;
        v41 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v44 + v37 + 8), v40);
        v39 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1337,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v41);
          wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___((__int64)v46);
          if ( v42[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              v42[0],
              v42[1]);
            std::_Deallocate<16,0>((char *)v42[0], 16 * ((signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4));
            *(_OWORD *)v42 = 0LL;
            v43 = 0LL;
          }
          goto LABEL_27;
        }
        *(_DWORD *)((char *)v44 + v37 + 16) = *((_DWORD *)v33 + 16);
        *(_QWORD *)((char *)v44 + v37 + 24) = *((_QWORD *)v33 + 9);
        ++v13;
        v33 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v33 + 80);
        v34 = v42[1];
        v32 = v42[0];
        v35 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)v45;
      }
      v46[16] = 0;
      *a6 = v44;
      *a7 = -858993459 * ((v34 - v32) >> 4);
      v44 = 0LL;
      wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___((__int64)v46);
      if ( v42[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v42[0],
          v42[1]);
        std::_Deallocate<16,0>((char *)v42[0], 16 * ((signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4));
        *(_OWORD *)v42 = 0LL;
        v43 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      if ( v42[0] )
      {
        std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
          v42[0],
          v42[1]);
        std::_Deallocate<16,0>((char *)v42[0], 16 * ((signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4));
        *(_OWORD *)v42 = 0LL;
        v43 = 0LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1317,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)EventPerBinaryDistribution);
    if ( v42[0] )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        v42[0],
        v42[1]);
      std::_Deallocate<16,0>((char *)v42[0], 16 * ((signed __int64)(v43 - (unsigned __int64)v42[0]) >> 4));
      *(_OWORD *)v42 = 0LL;
      v43 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    return (unsigned int)EventPerBinaryDistribution;
  }
}
