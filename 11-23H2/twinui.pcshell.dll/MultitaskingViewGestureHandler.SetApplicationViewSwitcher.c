/*
 * XREFs of ?SetApplicationViewSwitcher@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewSwitcher@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationViewSwitcher@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationViewSwitcher@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetApplicationViewSwitcher(
        MultitaskingViewGestureHandler *this,
        struct IApplicationViewSwitcher *a2)
{
  wil::com_ptr_t<IApplicationViewSwitcher,wil::err_exception_policy>::operator=((__int64 *)this + 8, (__int64)a2);
}
