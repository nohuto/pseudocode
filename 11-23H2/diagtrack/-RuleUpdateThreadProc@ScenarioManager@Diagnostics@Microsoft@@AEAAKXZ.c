/*
 * XREFs of ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052958
 * Callers:
 *     ?StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1801AA030 (-StaticRuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180052714 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008B6F0 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180119A44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120CB8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x180132B18 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x180132B60 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18013A978 (-_Reallocate_exactly@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150784 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015DFBC (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x18015E724 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1801645A8 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016471C (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164998 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180165C08 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E6980 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802672E4 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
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
  __int64 v9; // rcx
  Microsoft::Diagnostics::TraceManager *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  char *v18; // r15
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rdi
  unsigned int v21; // eax
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // ecx
  __int64 v25; // rdx
  int v26; // eax
  _QWORD *v27; // rdi
  unsigned int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  bool updated; // r8
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  __int64 MutableDataCollectionRegistryKeyPath; // rax
  char v38; // di
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  const char *LastError; // r9
  unsigned int v48; // [rsp+20h] [rbp-168h]
  int v49; // [rsp+24h] [rbp-164h] BYREF
  int v50; // [rsp+28h] [rbp-160h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-158h] BYREF
  __int64 v52; // [rsp+40h] [rbp-148h]
  _BYTE v53[16]; // [rsp+48h] [rbp-140h] BYREF
  __int64 v54; // [rsp+58h] [rbp-130h]
  __int128 v55; // [rsp+60h] [rbp-128h]
  __int128 v56; // [rsp+70h] [rbp-118h]
  __int128 v57; // [rsp+80h] [rbp-108h]
  __int128 v58; // [rsp+90h] [rbp-F8h]
  __int128 v59; // [rsp+A0h] [rbp-E8h]
  __int128 v60; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v64; // [rsp+100h] [rbp-88h] BYREF
  __int128 v65; // [rsp+110h] [rbp-78h] BYREF
  _BYTE v66[16]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v67[32]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = 0;
  v48 = 0;
  v3 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v3);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1088);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v53, v4, 0, (const char *)v3);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v50, 0);
  if ( *((_BYTE *)this + 618) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v5,
                        v6,
                        v7);
    BYTE4(v54) = 0;
    Microsoft::Diagnostics::SettingsManager::DownloadLatest(SettingsManager, v53, 0LL, v54);
  }
  Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 268435976LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v9,
      byte_1803EC39F);
  Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 1, 1);
  if ( (v50 & 0x80u) == 0 )
  {
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::TraceManager::CancelAllTraces(TraceManager);
  }
  else
  {
    v10 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::TraceManager::OnServiceStartup(v10);
    if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 268435524LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v11,
        byte_1803EC3D1);
  }
  Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(this);
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(HeartbeatManager);
  Microsoft::Diagnostics::LifetimeManager::TriggerTestTelemetryAssertIfEnabled(v14);
  while ( 1 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v52 = 0LL;
    std::vector<void *>::_Reallocate_exactly(lpHandles);
    Microsoft::Diagnostics::ScenarioManager::GenerateHandlesArray(this, lpHandles);
    if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v17,
        byte_1803EC35E);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v53,
      0LL,
      v15,
      v16);
    v18 = (char *)lpHandles[0];
    v19 = lpHandles[1] - lpHandles[0];
    v20 = WaitForMultipleObjects(v19, lpHandles[0], 0, 0xFFFFFFFF);
    v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1088);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v53,
      v21,
      v22,
      v23);
    if ( v20 < v19 )
    {
      v24 = v20;
      v20 = 0LL;
      v25 = *((_QWORD *)this + 105);
      while ( v20 < (*((_QWORD *)this + 106) - v25) >> 3 )
      {
        if ( *(_QWORD *)(v25 + 8 * v20) )
        {
          if ( !v24 )
            goto LABEL_23;
          --v24;
        }
        ++v20;
      }
      LODWORD(v20) = 0;
    }
LABEL_23:
    v26 = *((_DWORD *)this + 263);
    if ( v26 && v26 == (_DWORD)v20 )
    {
      v27 = (_QWORD *)((char *)this + 840);
      do
      {
        if ( !FindNextChangeNotification(*((HANDLE *)this + 16)) )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
            (char *)this + 128,
            -1LL);
          v28 = *((_DWORD *)this + 263);
          if ( v28 )
          {
            *(_QWORD *)(*v27 + 8LL * v28) = 0LL;
            *((_DWORD *)this + 263) = 0;
          }
        }
        v29 = *((unsigned int *)this + 263);
      }
      while ( (_DWORD)v29 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(*v27 + 8 * v29), 0x7D0u) );
      if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 268435976LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v30,
          byte_1803EC2F9);
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this);
      goto LABEL_69;
    }
    v32 = *((_DWORD *)this + 264);
    if ( v32 && (_DWORD)v20 == v32 )
    {
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3LL);
      v33 = *((_QWORD *)this + 6);
      if ( !v33 )
        v33 = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 105) + 8LL * *((unsigned int *)this + 267)) = v33;
      if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
      {
        if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 268435976LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v34,
            byte_1803EC32C);
        goto LABEL_62;
      }
      goto LABEL_78;
    }
    v35 = *((_DWORD *)this + 265);
    if ( v35 && (_DWORD)v20 == v35 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v50);
      goto LABEL_78;
    }
    v36 = *((_DWORD *)this + 266);
    if ( v36 && (_DWORD)v20 == v36 )
    {
      Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        this,
        (struct Microsoft::Diagnostics::AuthorizationInfo *)&v50);
      *(_QWORD *)&v55 = L"AllowTelemetry";
      *((_QWORD *)&v55 + 1) = 14LL;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(v67);
      v2 |= 1u;
      v48 = v2;
      v60 = v55;
      v61 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableDataCollectionRegistryKeyPath, v66);
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v61, &v60, &v49) >= 0 )
        goto LABEL_51;
      *(_QWORD *)&v56 = L"AllowTelemetry";
      *((_QWORD *)&v56 + 1) = 14LL;
      *(_QWORD *)&v57 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
      *((_QWORD *)&v57 + 1) = 50LL;
      v62 = v56;
      v63 = v57;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v63, &v62, &v49) >= 0
        || (*(_QWORD *)&v58 = L"AllowTelemetry_PolicyManager",
            *((_QWORD *)&v58 + 1) = 28LL,
            *(_QWORD *)&v59 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
            *((_QWORD *)&v59 + 1) = 50LL,
            v64 = v58,
            v65 = v59,
            v38 = 0,
            (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v65, &v64, &v49) >= 0) )
      {
LABEL_51:
        v38 = 1;
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
        v48 = v2;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
      }
      if ( v38 )
        Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(&byte_180455998, 2LL);
      goto LABEL_78;
    }
    v39 = *((_DWORD *)this + 267);
    if ( !v39 || (_DWORD)v20 != v39 )
      break;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3LL);
    if ( Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(this) )
    {
      if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 268435976LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v40,
          byte_1803EC255);
LABEL_62:
      updated = 1;
LABEL_69:
      Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, updated);
    }
LABEL_78:
    if ( v18 )
      std::_Deallocate<16,0>(v18, (v52 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v41 = *((_DWORD *)this + 268);
  if ( v41 && (_DWORD)v20 == v41 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v42,
        byte_1803EC299);
    updated = 0;
    goto LABEL_69;
  }
  v43 = *((_DWORD *)this + 269);
  if ( v43 && (_DWORD)v20 == v43 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v44,
        byte_1803EC2CB);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(this, 0, 0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561B0, 0LL, 0LL) )
    {
      ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    v2 = v48;
    v18 = (char *)lpHandles[0];
    goto LABEL_78;
  }
  if ( (_DWORD)v20 != *((_DWORD *)this + 262) )
  {
    if ( (_DWORD)v20 == -1 )
    {
      LastError = (const char *)GetLastError();
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x320,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        LastError,
        v48);
    }
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x324,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x8000FFFFLL,
      v48);
  }
  if ( v18 )
    std::_Deallocate<16,0>(v18, (v52 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF8uLL);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v53);
  return 0LL;
}
