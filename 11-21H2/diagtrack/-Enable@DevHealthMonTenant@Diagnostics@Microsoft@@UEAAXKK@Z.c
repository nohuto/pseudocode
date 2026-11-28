/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802836A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1800523B4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C041C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C041C.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180283AC8 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Enable(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::SettingsManager *v13; // rax
  _QWORD *SettingsKey; // rax
  __int64 v15; // rcx
  __int16 dwOptions; // [rsp+28h] [rbp-49h]
  __int16 v17; // [rsp+30h] [rbp-41h]
  __int16 v18; // [rsp+38h] [rbp-39h]
  __int16 v19; // [rsp+40h] [rbp-31h]
  char v20; // [rsp+50h] [rbp-21h]
  __m128i v21; // [rsp+68h] [rbp-9h] BYREF
  int v22[4]; // [rsp+78h] [rbp+7h] BYREF
  int v23[4]; // [rsp+88h] [rbp+17h] BYREF
  _OWORD v24[2]; // [rsp+98h] [rbp+27h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  *(_OWORD *)v22 = (unsigned __int64)&LocaleName;
  v21 = *(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  dwOptions = 2;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    (__int64)SettingsManager,
    &v21,
    1u,
    2,
    dwOptions,
    v17,
    v18,
    v19,
    v22,
    v20);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v23,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( !*((_BYTE *)this + 272) )
  {
    v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v6,
           v7,
           v8);
    v21.m128i_i64[0] = (__int64)L"DHM";
    v21.m128i_i64[1] = 3LL;
    *(__m128i *)v22 = v21;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)v9, (__m128i *)v22, (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  v13 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10,
          v11,
          v12);
  v21.m128i_i8[4] = 0;
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v13, 0, 0, v21.m128i_i64[0]);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  v21.m128i_i64[0] = (__int64)L"Enabled";
  v21.m128i_i64[1] = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v24);
  v15 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)v22 = SettingsKey;
  *(_QWORD *)&v22[2] = v15;
  *(__m128i *)v23 = v21;
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v22, (__m128i *)v23, 1, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
}
