/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E4278
 * Callers:
 *     ??_EEnterpriseData@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E4980 (--_EEnterpriseData@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1801087F4 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801326AC (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEAX@Z$1?UnregisterWaitUntilOOBECompleted@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180162358 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AHPEAX@Z$1-UnregisterWaitUntilOOBECompleted@@YAH0.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168A68 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180185F34 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this,
        struct wil::details::wnf_subscription_state_base *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9

  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  if ( *((_BYTE *)this + 1024) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        (__int64)a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, this);
    *((_BYTE *)this + 1024) = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)this + 130,
    a2);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 129);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 992));
  `eh vector destructor iterator'(
    (char *)this + 896,
    32LL,
    3LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
  `eh vector destructor iterator'(
    (char *)this + 712,
    32LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 320),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 8),
    v9,
    v10,
    v11);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
