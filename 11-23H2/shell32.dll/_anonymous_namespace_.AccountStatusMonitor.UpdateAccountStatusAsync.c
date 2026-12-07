/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_InitCoro$2
 */

winrt::Windows::Foundation::IInspectable *__fastcall anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync(
        __int64 a1,
        winrt::Windows::Foundation::IInspectable *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+138h] [rbp+10h] BYREF

  v4 = operator new(0xF9uLL);
  v6 = 0;
  anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__InitCoro_2(&v6, (__int64)v4 + 96, a2, a1);
  return a2;
}
