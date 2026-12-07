/*
 * XREFs of _winrt::impl::delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_d2e2cf78e01620d7c4ea8812dfd8399a___::Invoke_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_d2e2cf78e01620d7c4ea8812dfd8399a___::Invoke_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *winrt::to_hresult((_DWORD *)(a2 + 48));
  return 0LL;
}
