/*
 * XREFs of _winrt::impl::invoke_winrt::delegate_bool__bool__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?report_failed_invoke@impl@winrt@@YA_NXZ
 */

__int64 __fastcall winrt::impl::invoke_winrt::delegate_bool__bool__::_1_::catch_0(winrt::impl *a1, __int64 a2)
{
  *(_BYTE *)(a2 + 48) = winrt::impl::report_failed_invoke(a1);
  return 0LL;
}
