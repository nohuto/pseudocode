/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 */

volatile __int64 **__fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(
        volatile __int64 **a1,
        volatile __int64 **a2)
{
  volatile __int64 *v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(a1);
    }
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
