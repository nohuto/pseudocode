/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180077060 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180138020 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017851C (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180006DB8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002CBFC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18003FB60 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801177CC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x180140DD0 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18014F158 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  char IsTestHookEnabled; // bl
  struct Microsoft::Diagnostics::SettingsManager *v14; // rax
  unsigned int UniformDistributionRandomIntIn; // ebx
  unsigned int v16; // edi
  unsigned int v17; // esi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __m128i v22; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-24h]
  unsigned int v25; // [rsp+58h] [rbp-20h]
  unsigned int v26; // [rsp+5Ch] [rbp-1Ch]
  int v27; // [rsp+60h] [rbp-18h]
  int v28; // [rsp+64h] [rbp-14h]
  int v29; // [rsp+68h] [rbp-10h]
  Microsoft::Diagnostics::ScenarioManager *v30; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+C8h] [rbp+50h] BYREF

  v30 = this;
  v29 = 0;
  v4 = a2;
  v23 = -1;
  v24 = -1;
  v25 = -1;
  v26 = -1;
  v27 = -1;
  v28 = -1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    SettingsManager,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v23);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (int *)&v31,
                    0) & 4) == 0 )
  {
    v31 = 259200000;
    v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v6,
           v7,
           v8);
    v22.m128i_i64[1] = 34LL;
    v22.m128i_i64[0] = (__int64)L"CoreTelOptedOutSettingsTimerMillis";
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v9, (__int128 *)v22.m128i_i8, (__int64)&v31);
    v7 = v31;
    v23 = v31;
    v24 = v31;
    v25 = v31;
    v26 = v31;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    {
      v31 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_1803A43A6,
        v7,
        (__int64)v8,
        (__int64)&v31);
    }
  }
  v22.m128i_i64[1] = 16LL;
  v22.m128i_i64[0] = (__int64)L"SettingsDownload";
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v22, (__int64)&v23, v7, v8);
  if ( v4 )
  {
    v31 = 0;
    v22 = *(__m128i *)&off_180335CB0;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(
                          (__int128 *)v22.m128i_i8,
                          (__int64)&v31);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v31;
    }
    else
    {
      LODWORD(v30) = 300000;
      v14 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v10,
              v11,
              v12);
      v22.m128i_i64[1] = 48LL;
      v22.m128i_i64[0] = (__int64)L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v14, (__int128 *)v22.m128i_i8, (__int64)&v30);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0LL,
                                         (unsigned int)v30);
      v31 = UniformDistributionRandomIntIn;
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    {
      LODWORD(v30) = UniformDistributionRandomIntIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_1803FB270,
        (int)&unk_1803A42B0,
        v11,
        (__int64)v12,
        (__int64)&v30);
      UniformDistributionRandomIntIn = v31;
    }
    v23 = UniformDistributionRandomIntIn;
    v16 = UniformDistributionRandomIntIn;
    v24 = UniformDistributionRandomIntIn;
    v17 = UniformDistributionRandomIntIn;
    v26 = UniformDistributionRandomIntIn;
  }
  else
  {
    v17 = v26;
    v16 = v24;
    UniformDistributionRandomIntIn = v23;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v10,
                         v11,
                         v12);
  v22 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v22, (__int64)&v23);
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x200) != 0
    && (qword_1803FB288 & 0x200) == qword_1803FB288 )
  {
    LODWORD(v30) = v25;
    v31 = v17;
    v32 = v16;
    v33 = UniformDistributionRandomIntIn;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v19,
      byte_1803A4306,
      v20,
      v21,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v30,
      (__int64)&v31);
  }
}
