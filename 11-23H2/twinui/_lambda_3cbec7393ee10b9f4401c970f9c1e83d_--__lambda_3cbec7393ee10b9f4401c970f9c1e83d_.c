/*
 * XREFs of _lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_ @ 0x1800BFE3C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::_CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BFF14 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_--_CTas.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D7580 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1);
}
