/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FDD4
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800FB688 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190330 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x180190390 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801903E0 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE1C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18014F158 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18018FD0C (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+28h] [rbp-D8h] BYREF
  int v24; // [rsp+2Ch] [rbp-D4h]
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+34h] [rbp-CCh]
  int v27; // [rsp+38h] [rbp-C8h]
  int v28; // [rsp+3Ch] [rbp-C4h]
  int v29; // [rsp+40h] [rbp-C0h]
  __m128i v30; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[224]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[224]; // [rsp+160h] [rbp+60h] BYREF

  v23 = 900000;
  v24 = 14400000;
  v25 = -1;
  v26 = 14400000;
  v27 = 86400000;
  v29 = 900000;
  v28 = -1;
  v31.m128i_i64[0] = (__int64)L"NormalTimer";
  v31.m128i_i64[1] = 11LL;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v31, (__int64)&v23, a3, a4);
  if ( *((_BYTE *)this + 416) )
  {
    *(_QWORD *)&v32 = L"NormalUploadTimer_BaseDelayMillisAtBoot";
    *((_QWORD *)&v32 + 1) = 39LL;
    v22 = 30000;
    v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v33, &v22, &v32, 0);
    v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v8);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v33,
      v10,
      v11,
      v12);
    v30.m128i_i64[0] = (__int64)L"NormalUploadTimer_MaxRandomDelayMillisAtBoot";
    v30.m128i_i64[1] = 44LL;
    v22 = 300000;
    v13 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
            (__int64)v34,
            &v22,
            (__int128 *)v30.m128i_i8,
            0);
    v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v13);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v34,
      v15,
      v16,
      v17);
    v23 = v9 + Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0, v14);
    v24 = v23;
    v29 = 0;
  }
  Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings(
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v23,
    v5,
    v6,
    v7);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v18,
                         v19,
                         v20);
  v30 = *(__m128i *)&off_180332D30;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v30, (__int64)&v23);
}
