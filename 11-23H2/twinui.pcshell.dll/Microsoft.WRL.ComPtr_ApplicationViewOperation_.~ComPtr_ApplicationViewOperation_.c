/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_530794d7bfa81a060c48b0654fb85d7f_::operator()_::_1_::dtor$0
 *     _CDesktopPositioner::_MinimizeView_::_1_::dtor$0
 *     _CDesktopPositioner::_RestoreView_::_1_::dtor$0
 *     _CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured_::_1_::dtor$0
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$4
 *     _CDesktopPositioner::PositionViewWithOptions_::_1_::dtor$0_0
 *     _CDesktopPositioner::PresentationChangedForView_::_1_::dtor$3
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$0
 *     _FullScreenPositioner::PositionView_::_1_::dtor$1
 *     _FullScreenPositioner::SetViewStateForDesiredAppState_::_1_::dtor$1
 *     _HolographicPositioner::_EnsureHolographicViewConfiguration_::_1_::dtor$1
 *     _HolographicPositioner::_TransitionViewFromHolographic_::_1_::dtor$2
 *     _KioskPositioner::CreateApplicationViewOperation_::_1_::dtor$1
 *     _SnapServiceProvider::HandleDesktopModeSnapping_::_1_::dtor$0
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$0
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$1
 *     _TabletModePositioner::CreateAndInitApplicationViewOperation_::_1_::dtor$0
 *     _VoiceAssistantPositioner::SetViewStateForDesiredAppState_::_1_::dtor$2
 *     _wil::MakeAndInitializeOrThrow_ApplicationViewOperation__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(a1);
}
