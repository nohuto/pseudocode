/*
 * XREFs of ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180200620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___ @ 0x1801F9FFC (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_1939aba7e9d54aaf897b.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180200140 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *))
{
  _DWORD *v5; // r15
  __int64 (__fastcall *v10)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int ItemsFromConnectedServiceAccounts; // ebx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*a2 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  ItemsFromConnectedServiceAccounts = v10(a2, &a5);
  if ( ItemsFromConnectedServiceAccounts >= 0 )
  {
    v13[0] = a1;
    v13[1] = a3;
    ItemsFromConnectedServiceAccounts = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___(
                                          a5,
                                          (__int64)v13);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            a1,
                                            a2,
                                            2,
                                            a3,
                                            a4);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
        ItemsFromConnectedServiceAccounts = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 96) + 56LL))(
                                              *(_QWORD *)(a1 + 96),
                                              v5);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)ItemsFromConnectedServiceAccounts;
}
