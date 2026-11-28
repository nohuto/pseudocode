/*
 * XREFs of ??R?$delegate_base@X$$V@impl@winrt@@QEBA@XZ @ 0x18012F448
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18012F788 (-Cancel@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x180143F68 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180143F68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::delegate_base<void,>::operator()(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
}
