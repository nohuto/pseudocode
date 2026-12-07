/*
 * XREFs of ?CopyTo@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJPEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationView>::CopyTo(__int64 *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  *a2 = *a1;
  return 0LL;
}
