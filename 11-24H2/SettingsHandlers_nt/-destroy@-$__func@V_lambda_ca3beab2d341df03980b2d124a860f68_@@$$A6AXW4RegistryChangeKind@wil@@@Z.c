/*
 * XREFs of ?destroy@?$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAXXZ @ 0x1801969C0
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$74 @ 0x1802C14F0 (_SystemSettings--Personalization--LockScreenWidgetSetting--Initialize_--_1_--dtor$74.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_ca3beab2d341df03980b2d124a860f68_,void (enum wil::RegistryChangeKind)>::destroy(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 8));
}
