/*
 * XREFs of ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z
 * Callees:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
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
  {
    goto LABEL_5;
  }
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v7 + 80LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v8);
  v4 = v3(v7, &PKEY_FindData, 1LL);
  if ( v4 >= 0 )
  {
    v6 = PKEY_FindData;
    v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(&v8, (__int128 *)&v6, a2);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v8);
  if ( v4 < 0 )
  {
LABEL_5:
    v4 = 1;
    memset_0(&a2->ftCreationTime, 0, 0x24CuLL);
    a2->dwFileAttributes = 128;
  }
  return (unsigned int)v4;
}
