/*
 * XREFs of ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180131F7C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180131D64 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ProxySourceRegistry@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196894 (--1ProxySourceRegistry@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A058 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_E?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801CFC80 (--_E-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostic.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E3168 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300B2C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor$5 @ 0x180350787 (_Microsoft--Diagnostics--PrivacyKeyManager--PublishPublicKey_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry_::_1_::dtor$1 @ 0x180355D65 (_Microsoft--Diagnostics--ProxySourceRegistry--ProxySourceRegistry_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$18 @ 0x1803562BE (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$2 @ 0x18035A35E (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$4 @ 0x18035A374 (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$4 @ 0x18036AAFA (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$4.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180045EA0 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x180108B64 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 272) )
  {
    if ( !_InterlockedCompareExchange64(&qword_1804560E8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, a1);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 280));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 240));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)a1 + 29);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 200));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 128));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 96));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
