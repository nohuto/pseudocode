/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802BC730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x18004421C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010AFB0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x180126AE4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C6A7C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C6A7C.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802BCB58 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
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
  __int16 dwOptions; // [rsp+28h] [rbp-59h]
  __int16 v16; // [rsp+30h] [rbp-51h]
  __int16 v17; // [rsp+38h] [rbp-49h]
  __int16 v18; // [rsp+40h] [rbp-41h]
  char v19; // [rsp+50h] [rbp-31h]
  __int128 v20; // [rsp+68h] [rbp-19h] BYREF
  int v21[4]; // [rsp+78h] [rbp-9h] BYREF
  int v22[4]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v23; // [rsp+98h] [rbp+17h] BYREF
  _OWORD v24[2]; // [rsp+A8h] [rbp+27h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  *(_QWORD *)&v20 = &LocaleName;
  *((_QWORD *)&v20 + 1) = 0LL;
  *(_OWORD *)v21 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  dwOptions = 2;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    (__int64)SettingsManager,
    (__m128i *)v21,
    1u,
    2,
    dwOptions,
    v16,
    v17,
    v18,
    &v20,
    v19);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( !*((_BYTE *)this + 272) )
  {
    v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v6,
           v7,
           v8);
    *(_QWORD *)&v20 = L"DHM";
    *((_QWORD *)&v20 + 1) = 3LL;
    *(_OWORD *)v21 = v20;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)v9, (__m128i *)v21, (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  v13 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10,
          v11,
          v12);
  BYTE4(v20) = 0;
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v13, 0, 0, v20);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  *(_QWORD *)&v20 = L"Enabled";
  *((_QWORD *)&v20 + 1) = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v24);
  *(_OWORD *)v22 = v20;
  *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v23);
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v21, (__int64)v22, 1, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
}
