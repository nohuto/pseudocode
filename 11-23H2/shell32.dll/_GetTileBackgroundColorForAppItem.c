/*
 * XREFs of ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetTileBackgroundColorForAppItem(struct IShellItem *a1, unsigned int *a2)
{
  int v3; // ebx
  LONG v5[4]; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h] BYREF

  *a2 = 0;
  v7 = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1, 8u, (__int64)&PKEY_Tile_Background, 1u);
  if ( v3 >= 0 )
  {
    v6 = PKEY_Tile_Background;
    v3 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v7, (__int128 *)&v6, v5);
    if ( v3 >= 0 )
    {
      *a2 = v5[0] | 0xFF000000;
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v7);
  return (unsigned int)v3;
}
