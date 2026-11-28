/*
 * XREFs of ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180077060
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ @ 0x1801D9770 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c2be5efd6503cb5a72f6783941bbcfd4_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041C4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x180076D90 (_lambda_b1ce2253b58bd929a377e83dd36d1e19_--operator().c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800780A4 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800BC078 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  _CONTEXT *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::UtcApiManagerBase *v15; // rax
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v18; // r8
  char v19; // si
  bool updated; // bl
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::SystemStateManager *v25; // rax
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char v27; // bl
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *v32; // rax
  void *v33; // rcx
  Microsoft::Diagnostics::ScenarioManager *v34; // rcx
  Microsoft::Diagnostics::SystemStateManager *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  _BYTE v40[5]; // [rsp+30h] [rbp-50h] BYREF
  char v41; // [rsp+35h] [rbp-4Bh]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+48h] [rbp-38h] BYREF
  char v44; // [rsp+50h] [rbp-30h]
  _BYTE v45[24]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v46; // [rsp+70h] [rbp-10h]
  bool v47; // [rsp+B0h] [rbp+30h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v44 = 1;
  v41 = 1;
  v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v8);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
    (__int64)v45,
    *(_DWORD *)(a1 + 1024),
    0,
    (const char *)v8);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039EACE);
  if ( _InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    LOBYTE(v18) = a2;
    v19 = Microsoft::Diagnostics::SettingsManager::DownloadLatest(SettingsManager, v45, v18, a4);
    updated = 0;
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager) )
    {
      v25 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v25) )
      {
        ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v22,
                            v23,
                            v24);
        updated = Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(ScenarioManager);
      }
    }
    if ( v19 || updated )
    {
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3LL);
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
      {
        v47 = updated;
        v40[0] = v19;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v31,
          byte_18039EA72,
          v29,
          (__int64)v30,
          (__int64)v40,
          (__int64)&v47);
      }
      v27 = 0;
      v41 = 0;
      v32 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v28,
              v29,
              v30);
      if ( a3 )
        v33 = (void *)*((_QWORD *)v32 + 12);
      else
        v33 = (void *)*((_QWORD *)v32 + 11);
      SetEvent(v33);
    }
    else
    {
      v27 = v41;
    }
    Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v22,
      v23,
      v24);
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v34, 0);
    v35 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v46 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(v35);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v45);
    if ( v27 && _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AC0 + 1, 0LL, 0LL) )
    {
      ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    v44 = 0;
    return lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(&p_CurrentThreadCycleTime, v36, v37, v38);
  }
  else
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v45);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AC0 + 1, 0LL, 0LL) )
    {
      v15 = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(v15);
    }
    v44 = 0;
    return lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(&p_CurrentThreadCycleTime, v12, v13, v14);
  }
}
