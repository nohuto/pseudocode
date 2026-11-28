/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x180146CD4
 * Callers:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x18013CAA8 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--_com_ptr__anonymous_namespace_--Acc.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x18013CCAC (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(
        volatile __int64 **a1)
{
  volatile __int64 *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingRelease(v2);
}
