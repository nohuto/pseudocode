/*
 * XREFs of ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields(
        IUnknown *a1,
        __int64 *a2,
        IUnknown *a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *))
{
  _DWORD *v5; // r15
  __int64 (__fastcall *v10)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int ItemsFromConnectedServiceAccounts; // ebx
  IUnknown *v13[5]; // [rsp+30h] [rbp-28h] BYREF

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
                                          v13);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            (__int64)a1,
                                            a2,
                                            2,
                                            (__int64)a3,
                                            a4);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
      {
        ItemsFromConnectedServiceAccounts = (*((__int64 (__fastcall **)(IUnknownVtbl *, _DWORD *))a1[12].lpVtbl->QueryInterface
                                             + 7))(
                                              a1[12].lpVtbl,
                                              v5);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)ItemsFromConnectedServiceAccounts;
}
