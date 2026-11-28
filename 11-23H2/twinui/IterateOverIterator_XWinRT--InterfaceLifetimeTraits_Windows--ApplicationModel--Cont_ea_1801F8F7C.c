/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4__&_ @ 0x1801F8F7C
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4__&_ @ 0x1801F8A04 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F8A04.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Destroy@UIContactAddress@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z @ 0x1801F8018 (--$Destroy@UIContactAddress@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@.c)
 *     _lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator() @ 0x1801FC068 (_lambda_fa8de999a7f1490888a56d3b0db11bc4_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4____(
        __int64 a1,
        __int64 a2)
{
  int i; // eax
  int v5; // ebx
  char v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v7);
        ;
        i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v7) )
  {
    v5 = i;
    if ( i < 0 || !v7 )
      break;
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v8);
    if ( v5 >= 0 )
      v5 = lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator()(a2, v8);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactAddress>(&v8);
    if ( v5 < 0 )
      break;
  }
  return (unsigned int)v5;
}
