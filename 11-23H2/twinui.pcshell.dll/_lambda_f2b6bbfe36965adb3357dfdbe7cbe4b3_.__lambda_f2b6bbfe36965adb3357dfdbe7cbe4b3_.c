/*
 * XREFs of _lambda_f2b6bbfe36965adb3357dfdbe7cbe4b3_::__lambda_f2b6bbfe36965adb3357dfdbe7cbe4b3_
 * Callers:
 *     __lambda_e5288bd2e8441abb5041b2e3fba677a0_::operator()_::_1_::dtor$19
 *     __lambda_e5288bd2e8441abb5041b2e3fba677a0_::operator()_::_1_::dtor$23
 *     __lambda_e5288bd2e8441abb5041b2e3fba677a0_::operator()_::_1_::dtor$37
 *     __lambda_e5288bd2e8441abb5041b2e3fba677a0_::operator()_::_1_::dtor$9
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_e4e9dff476cc02bf1e9e51c9f9e35def____::_1_::dtor$0
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_d804407e02a26f9f142afc6c9d60f92c____::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_f2b6bbfe36965adb3357dfdbe7cbe4b3_::__lambda_f2b6bbfe36965adb3357dfdbe7cbe4b3_(
        __int64 a1,
        volatile int *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 8);
  if ( *v2 )
  {
    return winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v2, a2);
  }
  return result;
}
