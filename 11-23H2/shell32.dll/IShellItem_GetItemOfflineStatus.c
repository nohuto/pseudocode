/*
 * XREFs of ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetItemOfflineStatus(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  LONG v3[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              &v6,
              a1,
              8u,
              (__int64)&PKEY_Shell_ItemOfflineStatus,
              1u) < 0
    || (v4 = PKEY_Shell_ItemOfflineStatus,
        v5 = 3,
        (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v6, &v4, v3) < 0)
    || (v1 = v3[0], v3[0] > 4u) )
  {
    v1 = 0;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v6);
  return v1;
}
