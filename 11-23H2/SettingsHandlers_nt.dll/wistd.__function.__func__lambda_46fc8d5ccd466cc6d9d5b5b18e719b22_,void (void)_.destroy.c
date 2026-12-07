/*
 * XREFs of ?destroy@?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::destroy(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 8));
}
