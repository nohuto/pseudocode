/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _AccentColors::GetAccentVariants_::_1_::dtor$0
 *     _IsSoftLandingEnabled_::_1_::dtor$0
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0
 *     _Tsf3OverrideUtil::IsTsf3OverrideEnabled_::_1_::dtor$1
 *     _Tsf3OverrideUtil::IsTsf3OverrideEnabled_::_1_::dtor$2
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180381D90);
  *a1 = 0;
  LeaveCriticalSection(&stru_180381D90);
  return Init_thread_notify();
}
