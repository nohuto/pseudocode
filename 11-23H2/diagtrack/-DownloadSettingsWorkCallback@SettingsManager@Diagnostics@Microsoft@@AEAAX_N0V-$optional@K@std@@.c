/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18005E8DC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ @ 0x1801E4CA0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180002CD0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004A9D8 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800F3068 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180119A44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120CB8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x180132B18 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x180132B60 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150784 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x18015E6A0 (_lambda_b1ce2253b58bd929a377e83dd36d1e19_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  _CONTEXT *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::UtcApiManagerBase *v12; // rax
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v15; // r8
  char v16; // si
  bool updated; // bl
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::SystemStateManager *v25; // rax
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char v27; // bl
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  struct Microsoft::Diagnostics::ScenarioManager *v31; // rax
  void *v32; // rcx
  Microsoft::Diagnostics::ScenarioManager *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  Microsoft::Diagnostics::SystemStateManager *v37; // rax
  Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  _BYTE v39[5]; // [rsp+30h] [rbp-50h] BYREF
  char v40; // [rsp+35h] [rbp-4Bh]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+48h] [rbp-38h] BYREF
  char v43; // [rsp+50h] [rbp-30h]
  _BYTE v44[24]; // [rsp+58h] [rbp-28h] BYREF
  __m128i v45; // [rsp+70h] [rbp-10h] BYREF
  bool v46; // [rsp+B0h] [rbp+30h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v43 = 1;
  v40 = 1;
  v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v8);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
    (__int64)v44,
    *(_DWORD *)(a1 + 1112),
    0,
    (const char *)v8);
  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803E5317);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456100, 0LL, 0LL) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    LOBYTE(v15) = a2;
    v16 = Microsoft::Diagnostics::SettingsManager::DownloadLatest(SettingsManager, v44, v15, a4);
    updated = 0;
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v18,
                           v19,
                           v20);
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager) )
    {
      v25 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v22,
              v23,
              v24);
      if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v25) )
      {
        ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(ScenarioManager);
      }
    }
    if ( v16 || updated )
    {
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3LL);
      if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 520LL) )
      {
        v46 = updated;
        v39[0] = v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v28,
          (int)&unk_1803E52BB,
          v29,
          v30,
          (__int64)v39,
          (__int64)&v46);
      }
      v27 = 0;
      v40 = 0;
      v31 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( a3 )
        v32 = (void *)*((_QWORD *)v31 + 12);
      else
        v32 = (void *)*((_QWORD *)v31 + 11);
      SetEvent(v32);
    }
    else
    {
      v27 = v40;
    }
    Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v33, 0);
    v37 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v34,
            v35,
            v36);
    v45 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(v37, &v45, 1);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v44);
    if ( v27 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561B0, 0LL, 0LL) )
    {
      ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    v43 = 0;
    return lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(&p_CurrentThreadCycleTime);
  }
  else
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v44);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561B0, 0LL, 0LL) )
    {
      v12 = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(v12);
    }
    v43 = 0;
    return lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(&p_CurrentThreadCycleTime);
  }
}
