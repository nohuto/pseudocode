/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1801A8890 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800780A4 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800BC078 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800E20C8 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1800E2158 (-_Reallocate_exactly@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1800E21D0 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180171BEC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180175B30 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175C48 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180176EE8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A8938 (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180252D8C (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  unsigned int v2; // r12d
  _CONTEXT *v3; // rdi
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TraceManager *v12; // rax
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  Microsoft::Diagnostics::LifetimeManager *v18; // rcx
  char *v19; // r15
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdi
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rax
  bool updated; // r8
  int v29; // eax
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  __int64 v34; // rcx
  char v35; // di
  int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  HANDLE *ApiManager; // rax
  const char *LastError; // r9
  unsigned int v45; // [rsp+20h] [rbp-168h]
  int v46; // [rsp+24h] [rbp-164h] BYREF
  int v47; // [rsp+28h] [rbp-160h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v49; // [rsp+40h] [rbp-148h]
  _BYTE v50[16]; // [rsp+48h] [rbp-140h] BYREF
  __int64 v51; // [rsp+58h] [rbp-130h]
  __int128 v52; // [rsp+60h] [rbp-128h]
  __int128 v53; // [rsp+70h] [rbp-118h]
  __int128 v54; // [rsp+80h] [rbp-108h]
  __int128 v55; // [rsp+90h] [rbp-F8h]
  __int128 v56; // [rsp+A0h] [rbp-E8h]
  __int128 v57; // [rsp+B0h] [rbp-D8h]
  __int128 v58; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v60; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v61; // [rsp+100h] [rbp-88h] BYREF
  __int128 v62; // [rsp+110h] [rbp-78h] BYREF
  __int128 v63; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v64[32]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = 0;
  v45 = 0;
  v3 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v3);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1088);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v50, v4, 0, (const char *)v3);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v47, 0);
  if ( *((_BYTE *)this + 618) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v5,
                        v6,
                        v7);
    BYTE4(v51) = 0;
    Microsoft::Diagnostics::SettingsManager::DownloadLatest(SettingsManager, v50, 0LL, v51);
  }
  Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A50B1);
  Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
  if ( (v47 & 0x80u) == 0 )
  {
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v9,
                     v10,
                     v11);
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(TraceManager);
  }
  else
  {
    v12 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v9,
            v10,
            v11);
    Microsoft::Diagnostics::TraceManager::OnServiceStartup(v12);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 68LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A5080);
  }
  Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v14,
                       v15,
                       v16);
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(HeartbeatManager);
  Microsoft::Diagnostics::LifetimeManager::TriggerTestTelemetryAssertIfEnabled(v18);
  while ( 1 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v49 = 0LL;
    std::vector<void *>::_Reallocate_exactly(lpHandles);
    Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray(this, lpHandles);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A503F);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v50,
      0);
    v19 = (char *)lpHandles[0];
    v20 = lpHandles[1] - lpHandles[0];
    v21 = WaitForMultipleObjects(v20, lpHandles[0], 0, 0xFFFFFFFF);
    v22 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1088);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v50,
      v22);
    if ( v21 < v20 )
    {
      v23 = v21;
      v21 = 0LL;
      v24 = *((_QWORD *)this + 105);
      while ( v21 < (*((_QWORD *)this + 106) - v24) >> 3 )
      {
        if ( *(_QWORD *)(v24 + 8 * v21) )
        {
          if ( !v23 )
            goto LABEL_23;
          --v23;
        }
        ++v21;
      }
      LODWORD(v21) = 0;
    }
LABEL_23:
    v25 = *((_DWORD *)this + 263);
    if ( v25 && v25 == (_DWORD)v21 )
    {
      do
      {
        if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
            (char *)this + 128,
            -1LL);
          v26 = *((_DWORD *)this + 263);
          if ( !v26 )
            break;
          *(_QWORD *)(*((_QWORD *)this + 105) + 8LL * v26) = 0LL;
          *((_DWORD *)this + 263) = 0;
        }
        v27 = *((unsigned int *)this + 263);
      }
      while ( (_DWORD)v27
           && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*((_QWORD *)this + 105) + 8 * v27), 0x7D0u) );
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_1803A500C);
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
      goto LABEL_70;
    }
    v29 = *((_DWORD *)this + 264);
    if ( v29 && (_DWORD)v21 == v29 )
    {
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
      v30 = *((_QWORD *)this + 6);
      if ( !v30 )
        v30 = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 105) + 8LL * *((unsigned int *)this + 267)) = v30;
      if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      {
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_1803A4FDA);
        goto LABEL_63;
      }
      goto LABEL_79;
    }
    v31 = *((_DWORD *)this + 265);
    if ( v31 && (_DWORD)v21 == v31 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v47);
      goto LABEL_79;
    }
    v32 = *((_DWORD *)this + 266);
    if ( v32 && (_DWORD)v21 == v32 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v47);
      *(_QWORD *)&v52 = L"AllowTelemetry";
      *((_QWORD *)&v52 + 1) = 14LL;
      MutableDataCollectionRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(v64);
      v2 |= 1u;
      v45 = v2;
      v34 = MutableDataCollectionRegistryKeyPath[2];
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        MutableDataCollectionRegistryKeyPath = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)&v53 = MutableDataCollectionRegistryKeyPath;
      *((_QWORD *)&v53 + 1) = v34;
      v58 = v52;
      v59 = v53;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v59, &v58, &v46) >= 0 )
        goto LABEL_52;
      *(_QWORD *)&v54 = L"AllowTelemetry";
      *((_QWORD *)&v54 + 1) = 14LL;
      *(_QWORD *)&v55 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
      *((_QWORD *)&v55 + 1) = 50LL;
      v60 = v54;
      v61 = v55;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v61, &v60, &v46) >= 0
        || (*(_QWORD *)&v56 = L"AllowTelemetry_PolicyManager",
            *((_QWORD *)&v56 + 1) = 28LL,
            *(_QWORD *)&v57 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
            *((_QWORD *)&v57 + 1) = 50LL,
            v62 = v56,
            v63 = v57,
            v35 = 0,
            (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v63, &v62, &v46) >= 0) )
      {
LABEL_52:
        v35 = 1;
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
        v45 = v2;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      }
      if ( v35 )
        Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(&byte_180404318, 2LL);
      goto LABEL_79;
    }
    v36 = *((_DWORD *)this + 267);
    if ( !v36 || (_DWORD)v21 != v36 )
      break;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_1803A4F96);
LABEL_63:
      updated = 1;
LABEL_70:
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
    }
LABEL_79:
    if ( v19 )
      std::_Deallocate<16,0>(v19, (v49 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v37 = *((_DWORD *)this + 268);
  if ( v37 && (_DWORD)v21 == v37 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A4F64);
    updated = 0;
    goto LABEL_70;
  }
  v38 = *((_DWORD *)this + 269);
  if ( v38 && (_DWORD)v21 == v38 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803A4F36);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AC0 + 1, 0LL, 0LL) )
    {
      ApiManager = (HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v39,
                               v40,
                               v41);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    v2 = v45;
    v19 = (char *)lpHandles[0];
    goto LABEL_79;
  }
  if ( (_DWORD)v21 != *((_DWORD *)this + 262) )
  {
    if ( (_DWORD)v21 == -1 )
    {
      LastError = (const char *)GetLastError();
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2FC,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        LastError,
        v45);
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x300,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x8000FFFFLL,
      v45);
  }
  if ( v19 )
    std::_Deallocate<16,0>(v19, (v49 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF8uLL);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v50);
  return 0LL;
}
