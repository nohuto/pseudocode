/*
 * XREFs of _AreStickersOnCurrentWallpaper_::_1_::dtor$0 @ 0x18026A482
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AreStickersOnCurrentWallpaper_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 96));
}
