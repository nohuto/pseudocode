/*
 * XREFs of ??$?0UIVirtualDesktop@@@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?AddDesktopHelper@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktop>::ComPtr<IVirtualDesktop>(__int64 *a1, __int64 a2)
{
  *a1 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  return a1;
}
