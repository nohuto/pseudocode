/*
 * XREFs of _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$6 @ 0x18014CBBE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((__int64 *)(a2 + 128));
}
