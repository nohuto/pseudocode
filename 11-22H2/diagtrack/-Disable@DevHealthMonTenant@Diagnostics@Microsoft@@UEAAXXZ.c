/*
 * XREFs of ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BD770
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1801087F4 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010ABE0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18014F844 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18014F844.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801623D8 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802BDDF8 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Disable(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::SettingsManager *v9; // rax
  _QWORD *SettingsKey; // rax
  int v11[4]; // [rsp+30h] [rbp-68h] BYREF
  int v12[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v14[2]; // [rsp+60h] [rbp-38h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  *(_OWORD *)v11 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((HKEY)SettingsManager, (__m128i *)v11, 0, 11);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( *((_BYTE *)this + 272) )
  {
    v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v6,
           v7,
           v8);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      v9,
      (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 128));
    *((_BYTE *)this + 272) = 0;
  }
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 18);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 20);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 0);
  *(_QWORD *)v11 = L"Enabled";
  *(_QWORD *)&v11[2] = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v14);
  *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v13);
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v12, (__int64)v11, 0, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
}
