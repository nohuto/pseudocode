/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_
 * Callers:
 *     __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$2
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_(
        volatile __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(a1);
  }
  return result;
}
