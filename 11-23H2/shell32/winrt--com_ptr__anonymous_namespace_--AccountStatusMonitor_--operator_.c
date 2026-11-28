/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x18013CCAC
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x180146CD4 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

__int64 *__fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref();
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
