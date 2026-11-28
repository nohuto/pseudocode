/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18026C680 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800252D0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x180044650 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B204 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??4?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801571D0 (--4-$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016DC14 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18016DE88 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18017572C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801780D8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018A7B4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1801C7340 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801E3264 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18026A234 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A478 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18026A6A4 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x18026AA20 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18026AAE8 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C304 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C848 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278D54 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278E00 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180279CC0 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027A74C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __m128i *v5; // rax
  DWORD v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // r14d
  volatile __int64 *UtcWatchdog; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::ScenarioManager *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const char *v21; // r9
  Microsoft::Diagnostics::ETWConsumer *v22; // rbx
  __int64 v23; // rdx
  Microsoft::Diagnostics::ETWConsumer *v24; // rcx
  const char *v26; // r9
  ULONG64 v27; // rax
  Microsoft::Diagnostics::ETWConsumer *v28; // rbx
  __int64 v29; // rdx
  Microsoft::Diagnostics::ETWConsumer *v30; // rcx
  signed int v31; // eax
  unsigned int v32; // r14d
  __int64 v33; // r8
  __int64 v34; // r9
  Microsoft::Diagnostics::ETWConsumer *v35; // rbx
  __int64 v36; // rdx
  Microsoft::Diagnostics::ETWConsumer *v37; // rcx
  Microsoft::Diagnostics::ETWConsumer *v38; // rbx
  __int64 v39; // rdx
  Microsoft::Diagnostics::ETWConsumer *v40; // rcx
  unsigned int v41; // edx
  Microsoft::Diagnostics::ETWConsumer *v42; // rbx
  int *v43; // rax
  int v44; // [rsp+20h] [rbp-26C8h]
  bool v45; // [rsp+40h] [rbp-26A8h] BYREF
  char v46; // [rsp+41h] [rbp-26A7h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v47; // [rsp+48h] [rbp-26A0h]
  char *v48; // [rsp+50h] [rbp-2698h]
  bool *v49; // [rsp+58h] [rbp-2690h]
  char v50; // [rsp+60h] [rbp-2688h]
  int v51[2]; // [rsp+68h] [rbp-2680h] BYREF
  int v52; // [rsp+70h] [rbp-2678h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v53; // [rsp+78h] [rbp-2670h]
  Microsoft::Diagnostics::ETWConsumer *v54; // [rsp+80h] [rbp-2668h]
  char v55; // [rsp+88h] [rbp-2660h]
  ULONG64 HandleArray; // [rsp+90h] [rbp-2658h] BYREF
  char v57; // [rsp+98h] [rbp-2650h]
  int v58; // [rsp+A0h] [rbp-2648h] BYREF
  _QWORD v59[3]; // [rsp+A8h] [rbp-2640h] BYREF
  __int128 v60; // [rsp+C0h] [rbp-2628h]
  _BYTE v61[56]; // [rsp+D0h] [rbp-2618h] BYREF
  __int64 v62; // [rsp+108h] [rbp-25E0h]
  wil::ResultException *v63[2]; // [rsp+110h] [rbp-25D8h] BYREF
  char v64; // [rsp+120h] [rbp-25C8h]
  struct _GUID v65; // [rsp+130h] [rbp-25B8h] BYREF
  __int128 v66; // [rsp+140h] [rbp-25A8h] BYREF
  __int128 v67; // [rsp+150h] [rbp-2598h] BYREF
  __int64 v68; // [rsp+160h] [rbp-2588h] BYREF
  _BYTE v69[1120]; // [rsp+170h] [rbp-2578h] BYREF
  struct _EVENT_TRACE_PROPERTIES v70; // [rsp+5D0h] [rbp-2118h] BYREF
  __int16 v71; // [rsp+E48h] [rbp-18A0h]
  struct _EVENT_TRACE_PROPERTIES v72[35]; // [rsp+1650h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+26E8h] [rbp+0h]

  v1 = this;
  v53 = this;
  v45 = 0;
  v46 = 0;
  Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2096));
  v54 = v1;
  v55 = 1;
  v47 = v1;
  v48 = &v46;
  v49 = &v45;
  v50 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v52, 0);
  v63[1] = v1;
  v64 = 1;
  HandleArray = 0LL;
  v57 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&HandleArray);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803ABEA4);
  v45 = Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(v1);
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&HandleArray);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)v1 + 77);
  if ( !*((_BYTE *)v1 + 80) )
  {
    v59[0] = qword_180404320;
    v59[1] = *((_QWORD *)v1 + 80);
    *(_QWORD *)v51 = v59;
    v5 = (__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v68, (__int64 *)v51);
    v6 = WaitForMultipleObjects(v5->m128i_i64[0], (const HANDLE *)_mm_srli_si128(*v5, 8).m128i_i64[0], 0, 0xFFFFFFFF);
    LOBYTE(v2) = v6 == 128;
    if ( v6 == 128 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x9AD,
        (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL,
        v44);
    if ( v6 == -1 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9AE,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        v4);
  }
  if ( byte_180404318 )
  {
    memset_0(&v70, 0, 0x1078uLL);
    v70.Wnode.BufferSize = 4216;
    v70.Wnode.Flags = 0x20000;
    v70.LoggerNameOffset = 120;
    v70.LogFileNameOffset = 2168;
    if ( !v45 )
    {
      try
      {
        v65 = (struct _GUID)*((_OWORD *)v1 + 4);
        Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
          (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v70,
          &v65);
        v70.LogFileMode = 134218000;
        v70.LogFileNameOffset = 0;
        v71 = 0;
        Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v70);
      }
      catch ( wil::ResultException *v63 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x128,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)*((unsigned int *)v63[0] + 8));
        memset_0(v72, 0, 0x1078uLL);
        v72[0].Wnode.BufferSize = 4216;
        v72[0].Wnode.Flags = 0x20000;
        v72[0].LoggerNameOffset = 120;
        v72[0].LogFileNameOffset = 2168;
        v42 = v53;
        if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v53 + 408),
                v72) )
        {
          *(_QWORD *)&v60 = L"EtwSessionStoppedWhileWaitingForConsent";
          *((_QWORD *)&v60 + 1) = 39LL;
          v66 = v60;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v69,
            (__int64)&v66,
            0x1000000LL,
            0x800000000000LL,
            0,
            0,
            0);
          v67 = 0LL;
          v43 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v58,
                  (__int64)&v67);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v69,
            *v43);
          Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
            v42,
            (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v72);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
        }
        goto LABEL_17;
      }
      if ( *((_QWORD *)v1 + 55) )
      {
        v10 = Microsoft::Diagnostics::EtwSession::DoControlTrace(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 408),
                &v70,
                5LL,
                v9);
        v11 = v10;
        if ( v10 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            206LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v10);
        Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
          (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 408),
          v11);
        v46 = 1;
      }
      else
      {
        _o_terminate(v8, v7);
LABEL_17:
        v1 = v53;
      }
    }
  }
  UtcWatchdog = (volatile __int64 *)Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v2,
                                      v3,
                                      v4);
  Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent((Microsoft::Diagnostics::UtcWatchdog *)UtcWatchdog);
  _InterlockedExchange64(UtcWatchdog + 35, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(v1);
  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v13,
    v14,
    v15);
  LODWORD(UtcWatchdog) = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v16);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v17,
                      v18,
                      v19);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), (DWORD)UtcWatchdog) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x145,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v21);
  if ( (v52 & 1) == 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803ABE63);
    v62 = 0LL;
    v22 = v47;
    std::function<void (JsonBuilder &)>::operator=((__int64)v47 + 448, (__int64)v61);
    std::_Func_class<void,>::_Tidy((__int64)v61, v23);
    if ( *((_BYTE *)v22 + 609) )
    {
      v24 = v47;
    }
    else
    {
      if ( !BYTE3(qword_180404B6A) )
      {
LABEL_32:
        Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 2096));
        return 0LL;
      }
      v24 = v47;
      if ( !*((_BYTE *)v47 + 80) )
      {
        if ( v46 || v45 )
          Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v47);
        goto LABEL_32;
      }
    }
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v24 + 408));
    goto LABEL_32;
  }
  if ( !*((_BYTE *)v1 + 80) )
    Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(v1);
  *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 36LL) = MEMORY[0x7FFE02C4];
  *((_QWORD *)v1 + 79) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  while ( 1 )
  {
    Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(v1);
    std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 520));
    v27 = *((_QWORD *)v1 + 75);
    HandleArray = v27;
    if ( *((_BYTE *)v1 + 608) )
    {
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 520));
      if ( v50 )
      {
        v62 = 0LL;
        v28 = v47;
        std::function<void (JsonBuilder &)>::operator=((__int64)v47 + 448, (__int64)v61);
        std::_Func_class<void,>::_Tidy((__int64)v61, v29);
        if ( *((_BYTE *)v28 + 609) )
        {
          v30 = v47;
LABEL_42:
          Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v30 + 408));
          goto LABEL_46;
        }
        if ( BYTE3(qword_180404B6A) )
        {
          v30 = v47;
          if ( !*((_BYTE *)v47 + 80) )
          {
            if ( *v48 || *v49 )
              Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v47);
            goto LABEL_46;
          }
          goto LABEL_42;
        }
      }
LABEL_46:
      if ( v55 )
        Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v54 + 2096));
      return 0LL;
    }
    if ( v27 == -1LL )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x166,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v26);
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 520));
    v31 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v32 = v31;
    if ( v31 > 0 )
      v32 = (unsigned __int16)v31 | 0x80070000;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 144LL) )
    {
      v51[0] = v32;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_1803ABE2F,
        v33,
        v34,
        (__int64)v51);
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(v1) )
      break;
    if ( (v32 & 0x80000000) == 0 )
      v32 = -2147020695;
    v41 = wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x182,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)v32);
    Microsoft::Diagnostics::ETWConsumer::HandleSessionError(v1, v41);
  }
  if ( (int)(v32 + 0x80000000) < 0 || v32 == -2147024890 )
  {
    if ( v50 )
    {
      v62 = 0LL;
      v38 = v47;
      std::function<void (JsonBuilder &)>::operator=((__int64)v47 + 448, (__int64)v61);
      std::_Func_class<void,>::_Tidy((__int64)v61, v39);
      if ( *((_BYTE *)v38 + 609) )
      {
        v40 = v47;
LABEL_76:
        Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v40 + 408));
        goto LABEL_80;
      }
      if ( BYTE3(qword_180404B6A) )
      {
        v40 = v47;
        if ( !*((_BYTE *)v47 + 80) )
        {
          if ( *v48 || *v49 )
            Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v47);
          goto LABEL_80;
        }
        goto LABEL_76;
      }
    }
LABEL_80:
    if ( v55 )
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v54 + 2096));
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17C,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v32);
  if ( v50 )
  {
    v62 = 0LL;
    v35 = v47;
    std::function<void (JsonBuilder &)>::operator=((__int64)v47 + 448, (__int64)v61);
    std::_Func_class<void,>::_Tidy((__int64)v61, v36);
    if ( *((_BYTE *)v35 + 609) )
    {
      v37 = v47;
      goto LABEL_64;
    }
    if ( BYTE3(qword_180404B6A) )
    {
      v37 = v47;
      if ( *((_BYTE *)v47 + 80) )
      {
LABEL_64:
        Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v37 + 408));
      }
      else if ( *v48 || *v49 )
      {
        Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v47);
      }
    }
  }
  if ( v55 )
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::ETWConsumer *)((char *)v54 + 2096));
  return v32;
}
