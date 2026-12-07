/*
 * XREFs of ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _CGlobalTimeTrackVisual::SetTransitionHandlerResponsive_::_1_::dtor$3
 *     _winrt::impl::root_implements_winrt::Udwm::Transitions::implementation::UserResizeVisual_winrt::Udwm::Transitions::UserResizeVisual_Udwm::Transitions::IUserResizeVisualNative_::get_weak_winrt::Udwm::Transitions::implementation::UserResizeVisual__::_1_::dtor$0
 *     _winrt::impl::root_implements_winrt::Udwm::Transitions::implementation::UserResizeVisual_winrt::Udwm::Transitions::UserResizeVisual_Udwm::Transitions::IUserResizeVisualNative_::get_weak_winrt::Udwm::Transitions::implementation::UserResizeVisual__::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::implementation::UserResizeVisual::StartHideAnimation_::_1_::dtor$1
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::PostTransition_::_1_::dtor$0
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::PostTransition_::_1_::dtor$2
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::PostTransition_::_1_::dtor$6
 *     _winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::PostTransition_::_1_::dtor$2
 *     _winrt::weak_ref_winrt::Udwm::Transitions::ITransitionState_::from_com_ref_winrt::Udwm::Transitions::ITransitionState_const_&__::_1_::dtor$0
 *     _winrt::weak_ref_winrt::Udwm::Transitions::Private::ScreenRotationResponsiveTransitionHandler_::from_com_ref_winrt::Udwm::Transitions::Private::ScreenRotationResponsiveTransitionHandler_const_&__::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  }
  return result;
}
