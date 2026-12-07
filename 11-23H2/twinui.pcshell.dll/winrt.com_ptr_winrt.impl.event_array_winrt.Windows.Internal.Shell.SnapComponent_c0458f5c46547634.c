/*
 * XREFs of ??1?$com_ptr@U?$event_array@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler_::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler_::operator()_winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler_::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler_::remove_::_1_::dtor$2
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>>::~com_ptr<winrt::impl::event_array<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler>>::unconditional_release_ref(a1);
  }
}
