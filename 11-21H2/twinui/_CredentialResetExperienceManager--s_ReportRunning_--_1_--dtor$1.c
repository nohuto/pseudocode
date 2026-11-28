/*
 * XREFs of _CredentialResetExperienceManager::s_ReportRunning_::_1_::dtor$1 @ 0x1800DBC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CredentialResetExperienceManager::s_ReportRunning_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((void *)(a2 + 120));
}
