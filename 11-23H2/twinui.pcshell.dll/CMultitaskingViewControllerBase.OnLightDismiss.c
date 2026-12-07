/*
 * XREFs of ?OnLightDismiss@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ
 */

void __fastcall CMultitaskingViewControllerBase::OnLightDismiss(
        CMultitaskingViewControllerBase *this,
        struct IMultitaskingViewFrame *a2)
{
  CMultitaskingViewControllerBase::_DismissView((CMultitaskingViewControllerBase *)((char *)this - 8));
}
