/*
 * XREFs of _lambda_d5c88dcaa14c8e92d4b27569fe675d9e_::__lambda_d5c88dcaa14c8e92d4b27569fe675d9e_
 * Callers:
 *     ?OnInputAppRequestedHide@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5c88dcaa14c8e92d4b27569fe675d9e___::_CTaskWrapper__lambda_d5c88dcaa14c8e92d4b27569fe675d9e___
 * Callees:
 *     ??1OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_d5c88dcaa14c8e92d4b27569fe675d9e_::__lambda_d5c88dcaa14c8e92d4b27569fe675d9e_(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::~OnInputAppRequestedHideActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 8));
}
