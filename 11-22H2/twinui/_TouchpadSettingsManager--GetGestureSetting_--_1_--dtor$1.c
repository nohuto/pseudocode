/*
 * XREFs of _TouchpadSettingsManager::GetGestureSetting_::_1_::dtor$1 @ 0x1801176E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureSetting_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(a2 + 32);
}
