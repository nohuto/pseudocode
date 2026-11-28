/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011A190
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$0 @ 0x180346492 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitor::SaveValue_::_1_::dtor$1 @ 0x18034914E (_Microsoft--Diagnostics--EventMonitor--SaveValue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$3 @ 0x18034ACF2 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$4 @ 0x18034AD9D (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetUserIds_::_1_::dtor$1 @ 0x18034ADEE (_Microsoft--Diagnostics--ScenarioManager--GetUserIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue_::_1_::dtor$3 @ 0x18034F619 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor$1 @ 0x180352547 (_Microsoft--Diagnostics--Utils--Registry--DoForEachSubkeyInKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$9 @ 0x180352CB1 (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn_::_1_::dtor$0 @ 0x1803533C9 (_Microsoft--Diagnostics--UserManager--CreateUserRegistryKeyOnLogOn_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$0 @ 0x1803536E8 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry_::_1_::dtor$0 @ 0x1803543E8 (_Microsoft--Diagnostics--ETWForwarder--SerializeToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey_::_1_::dtor$7 @ 0x180354F1F (_Microsoft--Diagnostics--Utils--Registry--DoForEachValueInKey_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x180358621 (_Microsoft--Diagnostics--SettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$0 @ 0x180358672 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$2 @ 0x18035DB74 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$37 @ 0x18035E4E9 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$38 @ 0x18035E502 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$38.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$39 @ 0x18035E51B (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$39.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x18035E756 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage_::_1_::dtor$0 @ 0x18035F1D1 (_Microsoft--Diagnostics--ScenarioCounterStorage--ScenarioCounterStorage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ExporterManager::LoadExporters_::_1_::dtor$0 @ 0x180363EA5 (_Microsoft--Diagnostics--ExporterManager--LoadExporters_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(a1);
}
