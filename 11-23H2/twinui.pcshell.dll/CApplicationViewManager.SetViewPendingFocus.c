/*
 * XREFs of ?SetViewPendingFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z
 */

__int64 __fastcall CApplicationViewManager::SetViewPendingFocus(
        CApplicationViewManager *this,
        struct IApplicationView *a2)
{
  return CApplicationViewManager::SetViewInFocusHelper((__int64)this - 136, (__int64)a2, 1);
}
