/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 * Callees:
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingRelease
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(
        volatile __int64 **a1)
{
  volatile __int64 *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingRelease(v2);
}
