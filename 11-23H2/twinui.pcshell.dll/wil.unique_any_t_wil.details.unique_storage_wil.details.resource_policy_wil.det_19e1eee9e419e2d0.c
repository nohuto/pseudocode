/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$7
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$8
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$18
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$9
 *     _KeyboardHosting::TabTipAdapter::TabTipAdapter_::_1_::dtor$15
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$40
 *     _TouchGestureSettings::TouchGestureSettings_::_1_::dtor$3
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$4
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$42
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$43
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$44
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$45
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$46
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$47
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$48
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$49
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$5
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$50
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$51
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$52
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$53
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$54
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$55
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$56
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$57
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$58
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$59
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$60
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$61
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InputSwitchingManager_::_1_::dtor$12
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InputSwitchingManager_::_1_::dtor$13
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::ThemeCoordinator_::_1_::dtor$2
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::ThemeCoordinator_::_1_::dtor$3
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$4
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$5
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    wil::details::delete_wnf_subscription_state(v2, a2);
  }
}
