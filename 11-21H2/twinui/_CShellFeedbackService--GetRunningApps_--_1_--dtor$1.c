/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$1 @ 0x1800E7A2F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((void *)(a2 + 72));
}
