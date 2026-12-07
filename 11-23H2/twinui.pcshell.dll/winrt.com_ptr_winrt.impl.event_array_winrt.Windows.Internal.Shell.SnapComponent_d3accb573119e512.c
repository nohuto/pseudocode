/*
 * XREFs of ??1?$com_ptr@U?$event_array@UResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler_::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler_::operator()_winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler_::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler_::remove_::_1_::dtor$2
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler>>::~com_ptr<winrt::impl::event_array<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>>::unconditional_release_ref(a1);
  }
}
