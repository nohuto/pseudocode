/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 *     __lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()_::_1_::dtor$0
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$3
 *     _CloudPCHelpers::IsPhysicalDeviceAccessConfigured_::_1_::dtor$0
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$1
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$1
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::CensusTrackingInfo__::_1_::dtor$1
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthEvaluationInfo__::_1_::dtor$1
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthTrackingInfo__::_1_::dtor$1
 *     _QueryIgnoreListForPFN_::_1_::dtor$0
 *     _QuietHoursService::InitializeExclusionList_::_1_::dtor$0
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0
 *     _TabletModeController::GetShellModeTriggerConfig_::_1_::dtor$0
 *     _TabletModeController::GetShellModeTriggerConfig_::_1_::dtor$1
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$0
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$0
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$1
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$0
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 */

// attributes: thunk
void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(this);
}
