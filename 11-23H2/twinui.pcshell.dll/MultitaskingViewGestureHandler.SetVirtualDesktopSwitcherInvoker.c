/*
 * XREFs of ?SetVirtualDesktopSwitcherInvoker@MultitaskingViewGestureHandler@@UEAAXPEAUIVirtualDesktopSwitcherInvoker@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIVirtualDesktopSwitcherInvoker@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIVirtualDesktopSwitcherInvoker@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetVirtualDesktopSwitcherInvoker(
        MultitaskingViewGestureHandler *this,
        struct IVirtualDesktopSwitcherInvoker *a2)
{
  wil::com_ptr_t<IVirtualDesktopSwitcherInvoker,wil::err_returncode_policy>::operator=((__int64 *)this + 6, (__int64)a2);
}
