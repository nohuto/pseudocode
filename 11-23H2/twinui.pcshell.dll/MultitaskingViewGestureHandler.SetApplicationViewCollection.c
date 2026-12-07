/*
 * XREFs of ?SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationViewCollection@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationViewCollection@@@Z
 */

void __fastcall MultitaskingViewGestureHandler::SetApplicationViewCollection(
        MultitaskingViewGestureHandler *this,
        struct IApplicationViewCollection *a2)
{
  wil::com_ptr_t<IApplicationViewCollection,wil::err_returncode_policy>::operator=((__int64 *)this + 7, (__int64)a2);
}
