/*
 * XREFs of _EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread_::_1_::dtor$0 @ 0x1800F78C3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(a2 + 32);
}
