/*
 * XREFs of _NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor$1 @ 0x1802E58BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((__int64 *)(a2 + 32));
}
