/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___::add_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___::operator()_ListenerWindow_ListenerWindowNotificationArgs__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___::operator()_std::nullptr_t_std::nullptr_t__::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___::remove_::_1_::dtor$0
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___::remove_::_1_::dtor$2
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>>::~com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>>::unconditional_release_ref(a1);
  }
}
