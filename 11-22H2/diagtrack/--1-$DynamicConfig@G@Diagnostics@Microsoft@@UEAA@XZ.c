/*
 * XREFs of ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801320FC
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132FD0 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018842C (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_G?$DynamicConfig@G@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D0C70 (--_G-$DynamicConfig@G@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180275728 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$2 @ 0x18034974E (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$3 @ 0x180349764 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_1_::dtor$2 @ 0x180356D9D (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateBuildId_--_1_--dtor$2.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180045EA0 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1801087F4 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned short>::`vftable';
  if ( *((_BYTE *)a1 + 208) )
  {
    if ( !_InterlockedCompareExchange64(&qword_180459118, 0LL, 0LL) )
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
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 176));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)a1 + 21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 128));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 96));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
