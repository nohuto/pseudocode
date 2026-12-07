/*
 * XREFs of ??1?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@QEAA@XZ
 * Callers:
 *     _CWindowList::IsInWindowResizeChange_::_1_::dtor$2
 *     _CWindowList::StyleChange_::_1_::dtor$2
 *     _CWindowList::TransitionBitmap_::_1_::dtor$2
 *     _winrt::impl::produce_winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler_winrt::Udwm::Transitions::ITransitionHandler_::UpdateScene_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::implementation::TransitionManager::PreTransitionWithNativeWindow_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::implementation::TransitionManager::RegisterTransitionBitmap_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::implementation::TransitionState::AnimationsEnabled_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TransitionState::CreateAndInsertSnapshotVisual_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$3
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals_::_1_::dtor$6
 *     _winrt::Udwm::Transitions::implementation::TransitionState::TransferTransitionVisualAndAnimationEngine_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::CapturePreRotationVisuals_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::DrawBackground_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::StartFirstAnimation_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::StartSecondAnimation_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::PreTransition_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::RegisterBitmap_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::PostTransition_::_1_::dtor$5
 *     _winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::StartCrossfadeAnimation_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::~com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref(a1);
  }
  return result;
}
