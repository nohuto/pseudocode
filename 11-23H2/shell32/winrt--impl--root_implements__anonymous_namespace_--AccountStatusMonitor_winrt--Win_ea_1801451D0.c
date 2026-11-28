/*
 * XREFs of winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetTrustLevel @ 0x1801451D0
 * Callers:
 *     winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::GetTrustLevel @ 0x180144F40 (winrt--impl--produce_base__anonymous_namespace_--AccountStatusMonitor_winrt--Window_ea_180144F40.c)
 *     winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_void_::GetTrustLevel @ 0x180144F60 (winrt--impl--produce_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180144F60.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetTrustLevel(
        __int64 a1,
        _DWORD *a2)
{
  *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return 0LL;
}
