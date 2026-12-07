/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAPEAPEAUISwitchThumbnailFactory@@XZ
 * Callers:
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 *     ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(a1);
  return a1;
}
