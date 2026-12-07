/*
 * XREFs of ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ
 * Callers:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ
 *     ?DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z
 *     _CMultitaskingViewControllerBase::DragSwitchItem_::_1_::dtor$0
 * Callees:
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ
 */

void __fastcall CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(
        CMultitaskingViewControllerBase **this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*this + 24, 0xFFFFFFFF) == 1 )
  {
    CMultitaskingViewControllerBase::_CommitDismissView(*this);
  }
}
