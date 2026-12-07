/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::RadialControllerAddAppSetting_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::RadialControllerAddAppSetting_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 272LL));
}
