/*
 * XREFs of ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_28dbd2337059dd45743c62eabeaa809f_::operator()_winrt::Windows::Foundation::IInspectable_const_&__::_1_::dtor$0
 *     __lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl__::_1_::dtor$0
 *     __lambda_bef65ec9d7e5e7cbe5d032e5d418e177_::operator()_winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_const_&_winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_const_&__::_1_::dtor$0
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$14
 *     _GamingOverlayExperienceManager::OnConsolidationRequestedViewEvent_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::OnTryShowViewEventShared_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::OnViewCreatedViewEvent_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::OnViewDestroyedViewEvent_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::OnVisibilityRevokedChanged_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::OnWindowChangedViewEvent_::_1_::dtor$1
 *     _SharedDesktopBackgroundVisualHost::StartXamlHostThread_::_1_::dtor$2
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$9
 *     _SnapFlyoutHost::HideAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _TouchEdgeGripperHost::TouchEdgeGripperHost_::_1_::dtor$4
 *     _TouchEdgeGripperWindow::StartDismissAnimation_::_1_::dtor$4
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_6872fc236b75762c8818981034499b17___::Invoke_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::UI::Xaml::Input::PointerEventHandler__lambda_9dad63d3803c46edb86fb890f93be47c___::Invoke_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::UI::Xaml::RoutedEventHandler__lambda_8f2745ff2db035f450e66ee91228e43a___::Invoke_::_1_::dtor$0
 *     _winrt::impl::produce_winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator_winrt::Windows::Internal::UI::Themes::IThemeCoordinator_::GetSharedBackgroundVisualHostFromSinkId_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowFlyoutAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::Initialize_WASDK_::_1_::dtor$1
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForId_::_1_::dtor$0
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForType_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
        volatile __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(a1);
  }
  return result;
}
