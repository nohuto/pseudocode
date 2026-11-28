/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_9676701ee9bc0de21d78685db052671c__&_ @ 0x1801DC8E0
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_9676701ee9bc0de21d78685db052671c__&_ @ 0x1801DC2E0 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801DC2E0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Destroy@UIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Z @ 0x1801DB800 (--$Destroy@UIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@InterfaceLifetim.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_9676701ee9bc0de21d78685db052671c____(
        __int64 a1,
        _QWORD *a2)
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
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a2 + 104LL))(*a2, v8);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount>(&v8);
    if ( v5 < 0 )
      break;
  }
  return (unsigned int)v5;
}
