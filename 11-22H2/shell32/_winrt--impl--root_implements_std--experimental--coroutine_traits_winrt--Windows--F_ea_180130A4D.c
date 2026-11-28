/*
 * XREFs of _winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__winrt::Windows::Foundation::IAsyncInfo_::NonDelegatingGetTrustLevel_::_1_::catch$0 @ 0x180130A4D
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1802773A4 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__winrt::Windows::Foundation::IAsyncInfo_::NonDelegatingGetTrustLevel_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *(_DWORD *)winrt::to_hresult(a2 + 48);
  return 0LL;
}
