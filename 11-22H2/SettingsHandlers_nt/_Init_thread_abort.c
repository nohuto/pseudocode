/*
 * XREFs of _Init_thread_abort @ 0x18000FC50
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x180266244 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x180267CB3 (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _IsStickerEditorAppEnabled_::_1_::dtor$0 @ 0x18026A91B (_IsStickerEditorAppEnabled_--_1_--dtor$0.c)
 *     _Tsf3OverrideUtil::IsTsf3OverrideEnabled_::_1_::dtor$1 @ 0x180270896 (_Tsf3OverrideUtil--IsTsf3OverrideEnabled_--_1_--dtor$1.c)
 *     _Tsf3OverrideUtil::IsTsf3OverrideEnabled_::_1_::dtor$2 @ 0x1802708A8 (_Tsf3OverrideUtil--IsTsf3OverrideEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180277284 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 *     _UserHelpers::UserCache::GetCachedForProcess_::_1_::dtor$0 @ 0x180278D20 (_UserHelpers--UserCache--GetCachedForProcess_--_1_--dtor$0.c)
 *     _AccentColors::GetAccentVariants_::_1_::dtor$0 @ 0x180279E47 (_AccentColors--GetAccentVariants_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180381D90);
  *a1 = 0;
  LeaveCriticalSection(&stru_180381D90);
  return Init_thread_notify();
}
