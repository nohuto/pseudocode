/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$3 @ 0x1800E7A47
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
