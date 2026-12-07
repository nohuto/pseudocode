/*
 * XREFs of _lambda_58f4954a35e6992b2fe1d34b610efbe6_::__lambda_58f4954a35e6992b2fe1d34b610efbe6_
 * Callers:
 *     ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58f4954a35e6992b2fe1d34b610efbe6___::_CTaskWrapper__lambda_58f4954a35e6992b2fe1d34b610efbe6___
 * Callees:
 *     ??1OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_58f4954a35e6992b2fe1d34b610efbe6_::__lambda_58f4954a35e6992b2fe1d34b610efbe6_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::~OnApplicationChromeOffsetsChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)(a1 + 3));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1);
}
