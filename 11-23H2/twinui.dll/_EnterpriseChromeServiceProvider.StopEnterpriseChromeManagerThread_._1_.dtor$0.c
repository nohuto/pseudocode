/*
 * XREFs of _EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 */

void __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(a2 + 32);
}
