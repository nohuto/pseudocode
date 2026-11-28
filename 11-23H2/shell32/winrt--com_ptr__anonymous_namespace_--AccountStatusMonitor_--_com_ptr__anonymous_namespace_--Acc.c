/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x18013CAA8
 * Callers:
 *     __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$2 @ 0x180144880 (__anonymous_namespace_--GetIsAadAccountAttached_--_1_--dtor$2.c)
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x180146CD4 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref();
  return result;
}
