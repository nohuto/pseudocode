/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180119C80
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$0 @ 0x180348172 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitor::SaveValue_::_1_::dtor$1 @ 0x18034B6AE (_Microsoft--Diagnostics--EventMonitor--SaveValue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$3 @ 0x18034D21B (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$4 @ 0x18034D2C6 (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetUserIds_::_1_::dtor$1 @ 0x18034D317 (_Microsoft--Diagnostics--ScenarioManager--GetUserIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue_::_1_::dtor$3 @ 0x1803512B7 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor$1 @ 0x180354208 (_Microsoft--Diagnostics--Utils--Registry--DoForEachSubkeyInKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$9 @ 0x180354960 (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn_::_1_::dtor$0 @ 0x180355078 (_Microsoft--Diagnostics--UserManager--CreateUserRegistryKeyOnLogOn_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$0 @ 0x180355397 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry_::_1_::dtor$0 @ 0x180356097 (_Microsoft--Diagnostics--ETWForwarder--SerializeToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey_::_1_::dtor$7 @ 0x180356BCE (_Microsoft--Diagnostics--Utils--Registry--DoForEachValueInKey_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x18035A2E2 (_Microsoft--Diagnostics--SettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$0 @ 0x18035A333 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$2 @ 0x18035F836 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$37 @ 0x1803601AB (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$38 @ 0x1803601C4 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$38.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$39 @ 0x1803601DD (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$39.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x180360418 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage_::_1_::dtor$0 @ 0x180360E93 (_Microsoft--Diagnostics--ScenarioCounterStorage--ScenarioCounterStorage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ExporterManager::LoadExporters_::_1_::dtor$0 @ 0x180365B67 (_Microsoft--Diagnostics--ExporterManager--LoadExporters_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(a1);
}
