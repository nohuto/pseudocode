/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_
 * Callees:
 *     ??$Destroy@UIContactEmail@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactEmail@Contacts@ApplicationModel@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_9cff80a683c13232479ab659ff73c7ea_::operator()
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea____(
        __int64 a1,
        IUnknown **a2)
{
  int i; // eax
  int v5; // ebx
  char v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v7);
        ;
        i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v7) )
  {
    v5 = i;
    if ( i < 0 || !v7 )
    {
      break;
    }
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a1 + 48LL))(a1, &v8);
    if ( v5 >= 0 )
    {
      v5 = lambda_9cff80a683c13232479ab659ff73c7ea_::operator()(a2, v8);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactEmail>((__int64 *)&v8);
    if ( v5 < 0 )
    {
      break;
    }
  }
  return (unsigned int)v5;
}
