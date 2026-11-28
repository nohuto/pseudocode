/*
 * XREFs of _HostedApplicationExperienceManager::_StartActivationTimeoutPolicy_::_1_::dtor$2 @ 0x180151A58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_StartActivationTimeoutPolicy_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((__int64 *)(a2 + 120));
}
