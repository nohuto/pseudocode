/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_65776acf8dfa6fe29cb3050938b98b74_::operator()_::_1_::catch$6
 *     _CWindowList::HandleScreenRotation_::_1_::catch$15
 *     _CWindowList::Initialize_::_1_::catch$25
 *     _CWindowList::MoveSize_::_1_::catch$40
 *     _CWindowList::MoveSize_::_1_::catch$42
 *     _CWindowList::RotationModeChange_::_1_::catch$11
 *     _CWindowList::RotationModeChange_::_1_::catch$12
 *     _CWindowList::StyleChange_::_1_::catch$12
 *     _CWindowList::UpdateWindowScale_::_1_::catch$35
 *     _winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::OnAnimationComplete_::_1_::catch$0
 *     _winrt::Udwm::Transitions::implementation::TransitionManager::PreTransitionWithNativeWindow_::_1_::catch$10
 *     _winrt::Udwm::Transitions::implementation::TransitionManager::RegisterTransitionBitmap_::_1_::catch$8
 *     _winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::OnAnimationComplete_::_1_::catch$0
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
