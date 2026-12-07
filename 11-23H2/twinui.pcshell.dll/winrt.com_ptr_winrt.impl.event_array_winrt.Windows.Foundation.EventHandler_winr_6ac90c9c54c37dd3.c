/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$EventHandler@URemoteDesktopConnectedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::operator()_winrt::Windows::Internal::Shell::implementation::ProcessTracker_unsigned_int__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::remove_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs___::operator()_winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager_winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs___::operator()_winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager_winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs___::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs___::remove_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs___::operator()_winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel_winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel_::_1_::dtor$8
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager_::_1_::dtor$12
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs>>>::~com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs>>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(a1);
  }
}
