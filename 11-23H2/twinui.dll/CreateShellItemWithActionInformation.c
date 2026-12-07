/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  void **v6; // rsi
  int ItemWithPropStore; // edi
  struct IShellItem **v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r9
  struct IShellItem **v16; // [rsp+30h] [rbp-20h] BYREF
  __int16 v17; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v18; // [rsp+40h] [rbp-10h]

  v6 = (void **)ppv;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
  if ( ItemWithPropStore >= 0 )
  {
    v12 = ppv;
    v16 = ppv;
    if ( ppv )
    {
      ((void (__fastcall *)(struct IShellItem **))(*ppv)[1].lpVtbl)(ppv);
    }
    v18 = a2;
    v17 = 31;
    ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v12)[6].lpVtbl)(
                          v12,
                          &PKEY_Actions_ActionName,
                          &v17);
    if ( ItemWithPropStore >= 0 )
    {
      v18 = a3;
      v17 = 31;
      ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v12)[6].lpVtbl)(
                            v12,
                            &PKEY_Actions_ActivationContext,
                            &v17);
      if ( ItemWithPropStore >= 0 )
      {
        v17 = 31;
        v18 = a4;
        ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, const PROPERTYKEY *, __int16 *))(*v12)[6].lpVtbl)(
                              v12,
                              &PKEY_Comment,
                              &v17);
        if ( ItemWithPropStore >= 0 )
        {
          v18 = a5;
          v17 = 31;
          ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, void *, __int16 *))(*v12)[6].lpVtbl)(
                                v12,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                &v17);
        }
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v16);
    if ( ItemWithPropStore >= 0 )
    {
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                            v13,
                            a1,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                            v14,
                            v6);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemWithPropStore;
}
