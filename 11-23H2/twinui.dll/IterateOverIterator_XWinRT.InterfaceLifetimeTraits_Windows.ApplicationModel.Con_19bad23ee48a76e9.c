/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe__&_
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe__&_
 * Callees:
 *     ??$Destroy@UIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::operator()
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe____(
        __int64 a1,
        __int64 *a2)
{
  int i; // eax
  int v5; // ebx
  __int64 v6; // r8
  char v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v8);
        ;
        i = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v8) )
  {
    v5 = i;
    if ( i < 0 || !v8 )
    {
      break;
    }
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v9);
    if ( v5 >= 0 )
    {
      v5 = lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::operator()(a2, v9, v6);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount>(&v9);
    if ( v5 < 0 )
    {
      break;
    }
  }
  return (unsigned int)v5;
}
