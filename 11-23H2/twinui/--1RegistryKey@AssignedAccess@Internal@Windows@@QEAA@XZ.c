/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180100F0C
 * Callers:
 *     _CloudPCHelpers::IsPhysicalDeviceAccessConfigured_::_1_::dtor$0 @ 0x1800BDA81 (_CloudPCHelpers--IsPhysicalDeviceAccessConfigured_--_1_--dtor$0.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$3 @ 0x1800CFCD9 (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$3.c)
 *     _TabletModeController::GetShellModeTriggerConfig_::_1_::dtor$0 @ 0x1800F5D06 (_TabletModeController--GetShellModeTriggerConfig_--_1_--dtor$0.c)
 *     _TabletModeController::GetShellModeTriggerConfig_::_1_::dtor$1 @ 0x1800F5D18 (_TabletModeController--GetShellModeTriggerConfig_--_1_--dtor$1.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1800F73AD (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _QuietHoursService::InitializeExclusionList_::_1_::dtor$0 @ 0x1800F7D23 (_QuietHoursService--InitializeExclusionList_--_1_--dtor$0.c)
 *     _QueryIgnoreListForPFN_::_1_::dtor$0 @ 0x180163517 (_QueryIgnoreListForPFN_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x1802E0F59 (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$0 @ 0x180303035 (_NamespaceRestrictionHelper--ShouldAllowAccessToKnownFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$1 @ 0x180303041 (_NamespaceRestrictionHelper--ShouldAllowAccessToKnownFolder_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x180303B88 (_TryCheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180303BA8 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x180303D3E (_TryGetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$1 @ 0x180303D4A (_TryGetRestrictionAccessHKEY_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$0 @ 0x180303EC3 (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$0.c)
 *     __lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()_::_1_::dtor$0 @ 0x18033189D (__lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_--operator()_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x18033331B (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180341048 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x180341145 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$1 @ 0x180341151 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x18041DECF (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::CensusTrackingInfo__::_1_::dtor$1 @ 0x180429E7C (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Census_ea_180429E7C.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthEvaluationInfo__::_1_::dtor$1 @ 0x180429FC8 (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Health_ea_180429FC8.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthTrackingInfo__::_1_::dtor$1 @ 0x18042A114 (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Health_ea_18042A114.c)
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0 @ 0x18042AFCC (_GetFirstRunTelemetryCorrelationId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(this);
}
