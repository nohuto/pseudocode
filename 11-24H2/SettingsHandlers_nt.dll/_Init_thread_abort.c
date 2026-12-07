/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0
 *     _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance_::_1_::dtor$0
 *     _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_1_::dtor$0
 *     _SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance_::_1_::dtor$0
 *     _SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180407880);
  *a1 = 0;
  LeaveCriticalSection(&stru_180407880);
  return Init_thread_notify();
}
