/*
 * XREFs of _lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_ @ 0x1805B8158
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___::_scalar_deleting_destructor_ @ 0x1805B86E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_25feb5b8ee00e31cdaac67928aa52910___--_scala.c)
 *     ExecuteItemCommandAsync @ 0x1805BB924 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_25feb5b8ee00e31cdaac67928aa52910_::__lambda_25feb5b8ee00e31cdaac67928aa52910_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = a1[3];
  if ( v3 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
}
