/*
 * XREFs of _Init_thread_abort @ 0x180012660
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x18023EC17 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x1802403FE (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180248E85 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 *     _UserHelpers::GetHKUForCurrentOnlyUser_::_1_::dtor$12 @ 0x18024BCCD (_UserHelpers--GetHKUForCurrentOnlyUser_--_1_--dtor$12.c)
 *     _AccentColors::GetAccentVariants_::_1_::dtor$0 @ 0x18024BE44 (_AccentColors--GetAccentVariants_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18033AA68);
  *a1 = 0;
  LeaveCriticalSection(&stru_18033AA68);
  return Init_thread_notify();
}
