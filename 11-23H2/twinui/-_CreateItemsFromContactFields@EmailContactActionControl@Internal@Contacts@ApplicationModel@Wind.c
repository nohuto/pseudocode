/*
 * XREFs of ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801FFF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_9cff80a683c13232479ab659ff73c7ea___ @ 0x1801F9A1C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_9cff80a683c13232479a.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *))
{
  _DWORD *v5; // r14
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v10; // ebx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v10 = v9(a2, &a5);
  if ( v10 >= 0 )
  {
    v12[0] = a1;
    v12[1] = a3;
    v10 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_9cff80a683c13232479ab659ff73c7ea___(
            a5,
            (__int64)v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96), v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v10;
}
