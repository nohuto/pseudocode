/*
 * XREFs of ??$Destroy@UIContactAddress@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4__&_
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_feeee5cd9a64c101c11a9f0b977e5071__&_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactAddress>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
