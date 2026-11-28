/*
 * XREFs of _lambda_74f8a39bf29c5a4f272734fe9df91109_::__lambda_74f8a39bf29c5a4f272734fe9df91109_ @ 0x1800B6A78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::_CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6B78 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__-_--_CTas.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BF4D0 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_74f8a39bf29c5a4f272734fe9df91109_::__lambda_74f8a39bf29c5a4f272734fe9df91109_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1);
}
