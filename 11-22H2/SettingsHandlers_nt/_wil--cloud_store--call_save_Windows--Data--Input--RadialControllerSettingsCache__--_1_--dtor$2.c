/*
 * XREFs of _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x180268273
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 160));
}
