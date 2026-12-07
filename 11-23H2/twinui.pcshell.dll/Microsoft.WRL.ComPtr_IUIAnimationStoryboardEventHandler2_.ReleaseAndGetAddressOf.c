/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@QEAAPEAPEAUIUIAnimationStoryboardEventHandler2@@XZ
 * Callers:
 *     ?Commit@VirtualDesktopHotKeyWindow@@QEAAJPEAUIVirtualDesktopSwitchAnimator2@@M@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
  return a1;
}
