/*
 * XREFs of _Init_thread_abort @ 0x180061310
 * Callers:
 *     _SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802B8BBB (_SystemSettings--DataModel--AccessibilitySettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802BA7EF (_SystemSettings--DataModel--KeyboardSettingsSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_1_::dtor$0 @ 0x1802BBA46 (_SystemSettings--DataModel--ATRunningStateSingletonHelper--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0 @ 0x1802BC57D (_SystemSettings--CDPDataModel--CAccountFixSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1802BC819 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x1802BDAD7 (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance_::_1_::dtor$0 @ 0x1802BE36A (_SystemSettings--DataModel--LanguageWebContentSingleton--GetInstance_--_1_--dtor$0.c)
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0 @ 0x1802BF2E6 (_IsStickerEditorAppEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_1_::dtor$0 @ 0x1802C57D5 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance_::_1_::dtor$0 @ 0x1802C6C30 (_SystemSettings--DataModel--LocationSyncEnabledSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x1802C79D2 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0 @ 0x1802C89D0 (_UserHelpers--UserCache--GetCachedForProcess_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180407880);
  *a1 = 0;
  LeaveCriticalSection(&stru_180407880);
  return Init_thread_notify();
}
