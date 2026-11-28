/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1801336A8
 * Callers:
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1800DA38D (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _QuietHoursService::InitializeExclusionList_::_1_::dtor$0 @ 0x1800DA504 (_QuietHoursService--InitializeExclusionList_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry_::_1_::dtor$0 @ 0x180216274 (_CMiracastBannerExperienceManager--_ReadWindowWidthFromRegistry_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry_::_1_::dtor$0 @ 0x180216736 (_CMiracastBannerExperienceManager--_SaveWindowWidthToRegistry_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x1802E9975 (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$0 @ 0x18030C381 (_NamespaceRestrictionHelper--ShouldAllowAccessToKnownFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$1 @ 0x18030C38D (_NamespaceRestrictionHelper--ShouldAllowAccessToKnownFolder_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x18030CED0 (_TryCheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x18030D072 (_TryGetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$1 @ 0x18030D07E (_TryGetRestrictionAccessHKEY_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$0 @ 0x18030D1F7 (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$0.c)
 *     __lambda_edced9cbe2ddd7fada8a41ca83b24f34_::operator()_::_1_::dtor$0 @ 0x18033A4D2 (__lambda_edced9cbe2ddd7fada8a41ca83b24f34_--operator()_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x18033BC4B (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x1803485DD (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$1 @ 0x1803485E9 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x18041AF53 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::CensusTrackingInfo__::_1_::dtor$1 @ 0x1804256A4 (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Census_ea_1804256A4.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthEvaluationInfo__::_1_::dtor$1 @ 0x1804257FC (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Health_ea_1804257FC.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthTrackingInfo__::_1_::dtor$1 @ 0x180425954 (_OOBE--Health--details--OOBEScenarioEvents--WriteInfo_OOBE--Health--details--Health_ea_180425954.c)
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0 @ 0x180426A3B (_GetFirstRunTelemetryCorrelationId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(this);
}
