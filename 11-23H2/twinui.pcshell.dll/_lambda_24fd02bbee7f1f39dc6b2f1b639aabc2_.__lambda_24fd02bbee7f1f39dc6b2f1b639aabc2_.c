/*
 * XREFs of _lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_
 * Callers:
 *     ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2___::_CTaskWrapper__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2___
 * Callees:
 *     ??1OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::__lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::~OnApplicationFramePositionChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)(a1 + 3));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1);
}
