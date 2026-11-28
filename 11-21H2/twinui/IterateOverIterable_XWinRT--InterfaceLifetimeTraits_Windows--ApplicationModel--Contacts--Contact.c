/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801CC81C
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801CC9A8 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_1322b4bfb983f315d5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801CC8A8 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64 *); // rbx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  v6 = v5(a1, &v8);
  if ( v6 >= 0 )
  {
    if ( v8 )
      v6 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
             v8,
             a2);
    else
      v6 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v6;
}
