/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAPEAPEAUIObjectArray@@XZ
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?CalculateDesktopIndex@VirtualDesktop@@AEAAJXZ
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IObjectArray>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
  return a1;
}
