/*
 * XREFs of ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IShellItem_ShouldForceDownload(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 v2; // r8
  bool v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1, 4u) >= 0 )
  {
    v5 = PKEY_ExecuteAssociations_ForceDownload;
    v6 = 100;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(&v7, &v5, v2, &v4) >= 0 )
    {
      v1 = v4;
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v7);
  return v1;
}
