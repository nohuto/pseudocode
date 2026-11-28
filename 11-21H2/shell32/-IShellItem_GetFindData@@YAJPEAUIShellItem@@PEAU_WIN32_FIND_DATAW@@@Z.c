/*
 * XREFs of ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180302508
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180300FD4 (-CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x180314148 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804CAA20 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804CAB48 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804CB4BC (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180508990 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x180300980 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetFindData(struct IShellItem *a1, struct _WIN32_FIND_DATAW *a2)
{
  __int64 (__fastcall *v3)(__int64, const PROPERTYKEY *, __int64); // rbx
  int v4; // ebx
  PROPERTYKEY v6; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+60h] [rbp-20h] BYREF
  __int64 v8; // [rsp+68h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v7) < 0 )
    goto LABEL_5;
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v7 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v8);
  v4 = v3(v7, &PKEY_FindData, 1LL);
  if ( v4 >= 0 )
  {
    v6 = PKEY_FindData;
    v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(&v8, (__int128 *)&v6, a2);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v8);
  if ( v4 < 0 )
  {
LABEL_5:
    v4 = 1;
    memset_0(&a2->ftCreationTime, 0, 0x24CuLL);
    a2->dwFileAttributes = 128;
  }
  return (unsigned int)v4;
}
