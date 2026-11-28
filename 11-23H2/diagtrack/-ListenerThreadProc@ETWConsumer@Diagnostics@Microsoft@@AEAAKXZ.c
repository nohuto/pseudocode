/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180289AAC
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18028B110 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047F10 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7CC4 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180132974 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x180143024 (--4-$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801434E8 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18014375C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016712C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18016787C (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B1F0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1801D1828 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801EED20 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180288784 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180288FA4 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180289268 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1802897C4 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180289884 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028AD3C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028B2D8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802B2FC4 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802B334C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _alloca_probe @ 0x180345710 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _BYTE *v5; // r14
  __m128i *v6; // rax
  DWORD v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  const char *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // r15d
  volatile __int64 *UtcWatchdog; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::ScenarioManager *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const char *v22; // r9
  Microsoft::Diagnostics::ETWConsumer *v23; // rbx
  __int64 v24; // rdx
  Microsoft::Diagnostics::ETWConsumer *v25; // rcx
  const char *v27; // r9
  ULONG64 v28; // rax
  Microsoft::Diagnostics::ETWConsumer *v29; // rbx
  __int64 v30; // rdx
  Microsoft::Diagnostics::ETWConsumer *v31; // rcx
  signed int v32; // eax
  unsigned int v33; // r14d
  __int64 v34; // r8
  __int64 v35; // r9
  Microsoft::Diagnostics::ETWConsumer *v36; // rbx
  __int64 v37; // rdx
  Microsoft::Diagnostics::ETWConsumer *v38; // rcx
  Microsoft::Diagnostics::ETWConsumer *v39; // rbx
  __int64 v40; // rdx
  Microsoft::Diagnostics::ETWConsumer *v41; // rcx
  unsigned int v42; // edx
  Microsoft::Diagnostics::ETWConsumer *v43; // rbx
  int *v44; // rax
  int v45; // [rsp+20h] [rbp-2708h]
  bool v46; // [rsp+40h] [rbp-26E8h] BYREF
  char v47; // [rsp+41h] [rbp-26E7h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v48; // [rsp+48h] [rbp-26E0h]
  char *v49; // [rsp+50h] [rbp-26D8h]
  bool *v50; // [rsp+58h] [rbp-26D0h]
  char v51; // [rsp+60h] [rbp-26C8h]
  int v52[2]; // [rsp+68h] [rbp-26C0h] BYREF
  int v53; // [rsp+70h] [rbp-26B8h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v54; // [rsp+78h] [rbp-26B0h]
  ULONG64 HandleArray; // [rsp+80h] [rbp-26A8h] BYREF
  int v56; // [rsp+88h] [rbp-26A0h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-2698h] BYREF
  char v58; // [rsp+98h] [rbp-2690h]
  _QWORD v59[2]; // [rsp+A0h] [rbp-2688h] BYREF
  __int128 v60; // [rsp+B0h] [rbp-2678h]
  _BYTE v61[56]; // [rsp+C0h] [rbp-2668h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-2630h]
  wil::ResultException *v63[2]; // [rsp+100h] [rbp-2628h] BYREF
  char v64; // [rsp+110h] [rbp-2618h]
  struct _GUID v65; // [rsp+120h] [rbp-2608h] BYREF
  __int128 v66; // [rsp+130h] [rbp-25F8h] BYREF
  __int128 v67; // [rsp+140h] [rbp-25E8h] BYREF
  __int64 v68; // [rsp+150h] [rbp-25D8h] BYREF
  __int64 (__fastcall ***v69[148])(); // [rsp+160h] [rbp-25C8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v70; // [rsp+600h] [rbp-2128h] BYREF
  __int16 v71; // [rsp+E78h] [rbp-18B0h]
  struct _EVENT_TRACE_PROPERTIES v72[35]; // [rsp+1680h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2728h] [rbp+0h]

  v1 = this;
  v54 = this;
  v46 = 0;
  v47 = 0;
  v48 = this;
  v49 = &v47;
  v50 = &v46;
  v51 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v53, 0);
  v63[1] = v1;
  v64 = 1;
  TokenHandle = 0LL;
  v58 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F3A96);
  v46 = Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(v1);
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)v1 + 76);
  v5 = (char *)v1 + 72;
  HandleArray = (ULONG64)v1 + 72;
  if ( !*((_BYTE *)v1 + 72) )
  {
    v59[0] = qword_1804559A0;
    v59[1] = *((_QWORD *)v1 + 79);
    *(_QWORD *)v52 = v59;
    v6 = (__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v68, (__int64 *)v52);
    v7 = WaitForMultipleObjects(v6->m128i_i64[0], (const HANDLE *)_mm_srli_si128(*v6, 8).m128i_i64[0], 0, 0xFFFFFFFF);
    LOBYTE(v2) = v7 == 128;
    if ( v7 == 128 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2588LL,
        (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL,
        v45);
    if ( v7 == -1 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0xA1D,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        v4);
  }
  if ( byte_180455998 )
  {
    memset_0(&v70, 0, 0x1078uLL);
    v70.Wnode.BufferSize = 4216;
    v70.Wnode.Flags = 0x20000;
    v70.LoggerNameOffset = 120;
    v70.LogFileNameOffset = 2168;
    if ( !v46 )
    {
      try
      {
        v65 = *(struct _GUID *)((char *)v1 + 56);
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
          (void *)0x11F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)*((unsigned int *)v63[0] + 8));
        memset_0(v72, 0, 0x1078uLL);
        v72[0].Wnode.BufferSize = 4216;
        v72[0].Wnode.Flags = 0x20000;
        v72[0].LoggerNameOffset = 120;
        v72[0].LogFileNameOffset = 2168;
        v43 = v54;
        if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v54 + 400),
                v72) )
        {
          *(_QWORD *)&v60 = L"EtwSessionStoppedWhileWaitingForConsent";
          *((_QWORD *)&v60 + 1) = 39LL;
          v66 = v60;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v69,
            (__int64)&v66,
            0x1000000LL,
            0x800000000000LL,
            0,
            0,
            0);
          v67 = 0LL;
          v44 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v56,
                  (__int64)&v67);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v69,
            *v44);
          Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
            v43,
            (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v72);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v69);
        }
        goto LABEL_17;
      }
      if ( *((_QWORD *)v1 + 54) )
      {
        v11 = Microsoft::Diagnostics::EtwSession::DoControlTrace(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 400),
                &v70,
                5LL,
                v10);
        v12 = v11;
        if ( v11 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            204LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v11);
        Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
          (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 400),
          v12);
        v47 = 1;
      }
      else
      {
        _o_terminate(v9, v8);
LABEL_17:
        v1 = v54;
        v5 = (_BYTE *)HandleArray;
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
    v14,
    v15,
    v16);
  LODWORD(UtcWatchdog) = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v17);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v18,
                      v19,
                      v20);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), (DWORD)UtcWatchdog) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v22);
  if ( (v53 & 1) == 0 )
  {
    if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803F3A55);
    v62 = 0LL;
    v23 = v48;
    std::function<void (void)>::operator=((__int64)v48 + 440, (__int64)v61);
    std::_Func_class<void,>::_Tidy((__int64)v61, v24);
    if ( *((_BYTE *)v23 + 601) )
    {
      v25 = v48;
    }
    else
    {
      if ( !BYTE3(qword_18045626A) )
        return 0LL;
      v25 = v48;
      if ( !*((_BYTE *)v48 + 72) )
      {
        if ( v47 || v46 )
          Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v48);
        return 0LL;
      }
    }
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v25 + 400));
    return 0LL;
  }
  if ( !*v5 )
    Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(v1);
  *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 36LL) = MEMORY[0x7FFE02C4];
  *((_QWORD *)v1 + 78) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  while ( 1 )
  {
    Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning((RTL_SRWLOCK *)v1);
    std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 512));
    v28 = *((_QWORD *)v1 + 74);
    HandleArray = v28;
    if ( *((_BYTE *)v1 + 600) )
    {
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 512));
      if ( v51 )
      {
        v62 = 0LL;
        v29 = v48;
        std::function<void (void)>::operator=((__int64)v48 + 440, (__int64)v61);
        std::_Func_class<void,>::_Tidy((__int64)v61, v30);
        if ( *((_BYTE *)v29 + 601) )
        {
          v31 = v48;
LABEL_42:
          Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v31 + 400));
          return 0LL;
        }
        if ( BYTE3(qword_18045626A) )
        {
          v31 = v48;
          if ( !*((_BYTE *)v48 + 72) )
          {
            if ( *v49 || *v50 )
              Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v48);
            return 0LL;
          }
          goto LABEL_42;
        }
      }
      return 0LL;
    }
    if ( v28 == -1LL )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x15D,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v27);
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 512));
    v32 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v33 = v32;
    if ( v32 > 0 )
      v33 = (unsigned __int16)v32 | 0x80070000;
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 144LL) )
    {
      v52[0] = v33;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_18044C298,
        (int)&unk_1803F3A21,
        v34,
        v35,
        (__int64)v52);
    }
    if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(v1) )
      break;
    if ( (v33 & 0x80000000) == 0 )
      v33 = -2147020695;
    v42 = wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x179,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)v33);
    Microsoft::Diagnostics::ETWConsumer::HandleSessionError(v1, v42);
  }
  if ( (int)(v33 + 0x80000000) < 0 || v33 == -2147024890 )
  {
    if ( v51 )
    {
      v62 = 0LL;
      v39 = v48;
      std::function<void (void)>::operator=((__int64)v48 + 440, (__int64)v61);
      std::_Func_class<void,>::_Tidy((__int64)v61, v40);
      if ( *((_BYTE *)v39 + 601) )
      {
        v41 = v48;
LABEL_72:
        Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v41 + 400));
        return 0LL;
      }
      if ( BYTE3(qword_18045626A) )
      {
        v41 = v48;
        if ( !*((_BYTE *)v48 + 72) )
        {
          if ( *v49 || *v50 )
            Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v48);
          return 0LL;
        }
        goto LABEL_72;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v33);
  if ( v51 )
  {
    v62 = 0LL;
    v36 = v48;
    std::function<void (void)>::operator=((__int64)v48 + 440, (__int64)v61);
    std::_Func_class<void,>::_Tidy((__int64)v61, v37);
    if ( *((_BYTE *)v36 + 601) )
    {
      v38 = v48;
      goto LABEL_62;
    }
    if ( BYTE3(qword_18045626A) )
    {
      v38 = v48;
      if ( *((_BYTE *)v48 + 72) )
      {
LABEL_62:
        Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v38 + 400));
      }
      else if ( *v49 || *v50 )
      {
        Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(v48);
      }
    }
  }
  return v33;
}
