/*
 * XREFs of ?_IsViewDefaultVTCApp@PPIWin32VtcLayoutOperation@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSideBarView@PPISideBarHelpers@@SA_NPEAUIApplicationView@@@Z
 */

char __fastcall PPIWin32VtcLayoutOperation::_IsViewDefaultVTCApp(
        PPIWin32VtcLayoutOperation *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  return PPISideBarHelpers::IsSideBarView(a2);
}
