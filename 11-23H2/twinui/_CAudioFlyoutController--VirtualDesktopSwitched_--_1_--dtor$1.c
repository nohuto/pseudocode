/*
 * XREFs of _CAudioFlyoutController::VirtualDesktopSwitched_::_1_::dtor$1 @ 0x1800C32A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioFlyoutController::VirtualDesktopSwitched_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 80));
}
