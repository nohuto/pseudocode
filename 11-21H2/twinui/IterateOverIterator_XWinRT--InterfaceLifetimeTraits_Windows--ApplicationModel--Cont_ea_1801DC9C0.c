/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801DC9C0
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801DC36C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DC36C.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Destroy@UIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Z @ 0x1801DB800 (--$Destroy@UIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@InterfaceLifetim.c)
 *     _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator() @ 0x1801DF594 (_lambda_ade8ef1054a412e42512f13bbcb027b7_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7____(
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
      v5 = lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(a2, v8);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount>(&v8);
    if ( v5 < 0 )
      break;
  }
  return (unsigned int)v5;
}
