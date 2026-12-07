/*
 * XREFs of ??1?$event@U?$EventHandler@URemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::m_resetNotificationBoundary__
 *     _WindowDragInputProvider::WindowDragInputProvider_::_1_::dtor$6
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs___::operator()_winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs___::operator()_winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel_winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___::operator()_winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs___::operator()_winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::WindowId___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::WindowId___::operator()_winrt::Windows::Internal::Shell::implementation::WindowsTracker_winrt::Windows::UI::WindowId__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::WindowId___::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::WindowId___::remove_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___::operator()_std::nullptr_t_winrt::Windows::Foundation::Point__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost_winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs___::operator()_winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent_winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost_winrt::Windows::Internal::Shell::TaskGroups::WindowSnapEventArgs___::operator()_winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent_winrt::Windows::Internal::Shell::TaskGroups::WindowSnapEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable___::operator()_SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting_std::nullptr_t__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::SearchAppHost_winrt::Windows::Foundation::IInspectable___::operator()_winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost_std::nullptr_t__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::implementation::WindowsTracker::WindowsTracker_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$13
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$15
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>::~event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>>::unconditional_release_ref(a1);
  }
}
