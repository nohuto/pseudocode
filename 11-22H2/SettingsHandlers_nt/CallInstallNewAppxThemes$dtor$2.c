/*
 * XREFs of CallInstallNewAppxThemes$dtor$2 @ 0x180269DA8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CallInstallNewAppxThemes_dtor_2(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 56));
}
