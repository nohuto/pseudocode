/*
 * XREFs of _SystemSettings::Personalization::GetRandomAccessStreamRatio_::_1_::dtor$3 @ 0x1802722EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::GetRandomAccessStreamRatio_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 88));
}
