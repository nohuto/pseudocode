/*
 * XREFs of ??1?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1
 *     _AppResizeView::InitDropFeedback_::_1_::dtor$3
 *     _AppResizeView::UpdateDropFeedback_::_1_::dtor$3
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$5
 *     _PPILayoutOperation::FindLeastRecentlyActivatedItem_::_1_::dtor$0
 *     _PPIWin32VtcLayoutOperation::_EnumerateAppsInLayout_::_1_::dtor$1
 *     _TabletModePositioner::ApplyLayoutOperationHelper_::_1_::dtor$7
 *     _TabletModePositionerOperation::SwitchToCustomLayout_::_1_::dtor$1
 *     _TabletModeViewManager::StartSwipeHelper_::_1_::dtor$6
 *     _TabletModeViewManager::UpdateLayoutItemsSizeConstraints_::_1_::dtor$1
 *     _VirtualDesktopTabletModePolicy::TransitionToDesktopMode_::_1_::dtor$1
 *     _WindowArrangementView::AddTempAppVisualsToLayoutOperation_::_1_::dtor$3
 *     _WindowArrangementView::EnablePlaceModeDropFeedback_::_1_::dtor$2
 *     _WindowArrangementView::InitDropFeedback_::_1_::dtor$3
 *     _WindowArrangementView::UpdateDropFeedback_::_1_::dtor$1
 *     _WindowArrangementView::UpdateDropFeedback_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::~ComPtr<IAppLayoutOperationItem>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
