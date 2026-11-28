/*
 * XREFs of _lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::operator() @ 0x1801FBF3C
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_bb0d1b9dc1ee781e327e5b9f068853fe__&_ @ 0x1801F92BC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F92BC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, __int64, __int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *a1;
  v9 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v3 + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  v7 = v6(v3, a2, *((unsigned int *)a1 + 2), a1[3], a1[2], &v9);
  if ( v7 >= 0 && v9 )
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 96) + 104LL))(*(_QWORD *)(*a1 + 96));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return (unsigned int)v7;
}
