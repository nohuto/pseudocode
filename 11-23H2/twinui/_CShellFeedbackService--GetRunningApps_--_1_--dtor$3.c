/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$3 @ 0x18010AAE7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(a2 + 64);
}
