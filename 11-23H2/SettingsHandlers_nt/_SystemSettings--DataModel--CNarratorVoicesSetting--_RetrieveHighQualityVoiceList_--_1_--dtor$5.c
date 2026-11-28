/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$5 @ 0x180264022
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a2 + 64));
}
