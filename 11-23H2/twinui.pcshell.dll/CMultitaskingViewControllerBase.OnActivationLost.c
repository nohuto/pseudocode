/*
 * XREFs of ?OnActivationLost@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ
 */

void __fastcall CMultitaskingViewControllerBase::OnActivationLost(
        CMultitaskingViewControllerBase *this,
        struct IMultitaskingViewFrame *a2,
        HWND a3)
{
  CMultitaskingViewControllerBase::_DismissView((CMultitaskingViewControllerBase *)((char *)this - 8));
}
