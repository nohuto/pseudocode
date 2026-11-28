/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::catch$20 @ 0x180145FC4
 * Callers:
 *     <none>
 * Callees:
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception @ 0x180146CEC (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180146CEC.c)
 */

__int64 __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 32);
  *(_WORD *)(v2 + 8) = -1;
  winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception(v2 - 96);
  return 0LL;
}
