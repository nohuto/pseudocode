/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>((__int64 *)(a2 + 64));
}
