/*
 * XREFs of _CAudioFlyoutController::RemoteVirtualDesktopConnected_::_1_::dtor$0 @ 0x1803DA18B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioFlyoutController::RemoteVirtualDesktopConnected_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 48));
}
