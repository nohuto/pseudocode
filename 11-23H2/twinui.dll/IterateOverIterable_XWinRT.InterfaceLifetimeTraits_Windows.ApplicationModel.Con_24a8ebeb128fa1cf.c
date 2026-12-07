/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe__&_
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_bb0d1b9dc1ee781e327e5b9f068853fe___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe__&_
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe____(
        __int64 *a1,
        __int64 *a2)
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
    {
      v6 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe____(
             v8,
             a2);
    }
    else
    {
      v6 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v6;
}
