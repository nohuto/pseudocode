/*
 * XREFs of std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_c27fb3894833df319de68fad3b02a886__const___::promise_type::final_suspend
 * Callers:
 *     _lambda_0e377e64aae41d271781dea56205f73a_$_ResumeCoro$1::operator()
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 *     _lambda_de295fbb3a8b8f22692faabe0885dace_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BYTE *__fastcall std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_c27fb3894833df319de68fad3b02a886__const___::promise_type::final_suspend(
        __int64 a1,
        _BYTE *a2)
{
  if ( winrt_suspend_handler )
  {
    winrt_suspend_handler();
  }
  *a2 = 0;
  return a2;
}
