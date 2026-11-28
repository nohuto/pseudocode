/*
 * XREFs of ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115174
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180004B60 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002CBFC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800FCF28 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18014308C (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  __int16 v1; // cx
  __int16 v2; // dx
  __int16 v3; // ax
  unsigned __int64 v4; // rbx
  unsigned __int128 v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::SystemStateManager *v16; // rax
  ULONGLONG UbiTime; // r14
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v21; // rcx
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v23; // [rsp+4Ch] [rbp-BCh]
  __m128i v24; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v25; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+78h] [rbp-90h] BYREF
  int v27; // [rsp+88h] [rbp-80h]
  int v28; // [rsp+8Ch] [rbp-7Ch]
  int v29; // [rsp+90h] [rbp-78h]
  _QWORD v30[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[224]; // [rsp+D8h] [rbp-30h] BYREF

  v24.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v24.m128i_i64[1] = 19LL;
  v1 = 0;
  v2 = 1;
  v3 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v1 = 3;
    v2 = 0;
    v3 = 1;
  }
  v26 = *(__m128i *)&off_180335B70;
  v25 = *(__m128i *)&off_180335B80;
  LOWORD(v22) = v3;
  HIWORD(v22) = v2;
  v23 = v1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v31,
    1800000,
    (__int64)&v22,
    &v25,
    &v26,
    0,
    &v24,
    0);
  v4 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v31);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v31);
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    v26.m128i_i64[0] = UbiTime + 10000 * v4;
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v26.m128i_i64[0],
                      v18,
                      v19);
    v30[0] = off_180338B48;
    v30[1] = &v26;
    v30[7] = v30;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, v30);
    if ( v26.m128i_i64[0] <= UbiTime )
    {
      LODWORD(v4) = 60000;
      if ( (unsigned int)dword_1803FB270 > 1 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_18039F6CC);
    }
    else
    {
      v5 = (v26.m128i_i64[0] - UbiTime) * (unsigned __int128)0x346DC5D63886594BuLL;
      v4 = (v26.m128i_i64[0] - UbiTime) / 0x2710;
      v6 = (unsigned int)dword_1803FB270;
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
      {
        v24.m128i_i64[0] = UbiTime;
        v22 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v21,
          byte_18039F773,
          v6,
          (__int64)v7,
          (__int64)&v22,
          (__int64)&v24);
        v6 = (unsigned int)dword_1803FB270;
      }
      if ( (unsigned int)v4 > 0x1B7740 && (unsigned int)v6 > 1 && tlgKeywordOn((__int64)&dword_1803FB270, 32LL) )
      {
        v22 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_18039F717,
          v6,
          (__int64)v7,
          (__int64)&v22);
      }
    }
  }
  v26.m128i_i32[0] = v4;
  v26.m128i_i32[1] = v4;
  v26.m128i_i32[2] = v4;
  v26.m128i_i32[3] = v4;
  v27 = v4;
  v28 = v4;
  v29 = 60000;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      *((__int64 *)&v5 + 1),
                      v6,
                      v7);
  v24.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  v24.m128i_i64[1] = 19LL;
  v25 = v24;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, (__int128 *)v25.m128i_i8, (__int64)&v26);
  v24.m128i_i64[0] = (__int64)L"HeartBeatTimer";
  v24.m128i_i64[1] = 14LL;
  v25 = v24;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v25, &v26);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v9,
                         v10,
                         v11);
  v25 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager);
  v16 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
  v25 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v16, &v25, 1);
}
