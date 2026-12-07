/*
 * XREFs of _lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1);
}
