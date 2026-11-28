/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801E92B8
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801E922C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator() @ 0x1801EAEB0 (_lambda_1322b4bfb983f315d52d35d98b81b5ca_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  char v5; // si
  int v6; // ebx
  int v7; // eax
  char v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v10);
  v5 = 1;
  v9 = 1;
  while ( 1 )
  {
    v6 = v4;
    if ( v4 < 0 || !v10 || !v5 )
      break;
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v11);
    if ( v6 >= 0 )
    {
      v7 = lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator()(a2, v11, &v9);
      v5 = v9;
      v6 = v7;
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      v11 = 0LL;
    }
    if ( v6 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
  }
  return (unsigned int)v6;
}
