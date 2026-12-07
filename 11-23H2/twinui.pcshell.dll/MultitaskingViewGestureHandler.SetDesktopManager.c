/*
 * XREFs of ?SetDesktopManager@MultitaskingViewGestureHandler@@UEAAXPEAUIVirtualDesktopManagerInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIVirtualDesktopManagerInternal@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIVirtualDesktopManagerInternal@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetDesktopManager(
        MultitaskingViewGestureHandler *this,
        struct IVirtualDesktopManagerInternal *a2)
{
  wil::com_ptr_t<IVirtualDesktopManagerInternal,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 15,
    (__int64)a2);
}
