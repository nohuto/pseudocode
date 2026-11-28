/*
 * XREFs of _winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetRuntimeClassName_::_1_::catch$4 @ 0x18014468C
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1802773A4 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetRuntimeClassName_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *(_DWORD *)winrt::to_hresult(a2 + 48);
  return 0LL;
}
