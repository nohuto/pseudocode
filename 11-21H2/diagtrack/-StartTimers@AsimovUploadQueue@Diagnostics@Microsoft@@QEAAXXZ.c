/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801903E0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FB004 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FD40 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FDD4 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FF88 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B3C70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rsi
  __int64 v6; // rbx
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v8; // rdx
  Microsoft::Diagnostics::AsimovUploadQueue *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v22; // [rsp+20h] [rbp-60h]
  __m128i v23; // [rsp+20h] [rbp-60h]
  __m128i v24; // [rsp+30h] [rbp-50h] BYREF
  void **v25; // [rsp+40h] [rbp-40h] BYREF
  __int128 v26; // [rsp+48h] [rbp-38h]
  void ***v27; // [rsp+78h] [rbp-8h]
  unsigned __int8 v28; // [rsp+90h] [rbp+10h]

  v5 = (char *)&unk_18035A688;
  do
  {
    v6 = *v5;
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           a2,
                           a3,
                           a4);
    *(_QWORD *)&v22 = this;
    v25 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    BYTE8(v22) = v6;
    v27 = &v25;
    v26 = v22;
    v24 = *(__m128i *)&(&off_180332D30)[2 * v6];
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(SystemStateManager, &v24, &v25);
    ++v5;
  }
  while ( v5 != (char *)&unk_18035A68B );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this, a2, a3, a4);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v9, v8, v10, v11);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this, v12, v13, v14);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v15, v28, v16, v17);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v18,
                      v19,
                      v20);
  v23.m128i_i64[1] = 8LL;
  v23.m128i_i64[0] = (__int64)L"Uploader";
  v24 = v23;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v24, (__int64)this);
  *((_BYTE *)this + 800) = 1;
}
