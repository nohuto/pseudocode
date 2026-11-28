/*
 * XREFs of _CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor$0 @ 0x1801479D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((__int64 *)(a2 + 88));
}
