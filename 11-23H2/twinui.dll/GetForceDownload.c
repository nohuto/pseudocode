/*
 * XREFs of ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 */

__int64 __fastcall GetForceDownload(struct IShellItem *a1, bool *a2)
{
  int As; // ebx
  PROPERTYKEY v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  *a2 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v6, a1);
  if ( As >= 0 )
  {
    v5.pid = 100;
    v5.fmtid = (GUID)PKEY_ExecuteAssociations_ForceDownload;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v6, &v5, a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v6);
  return (unsigned int)As;
}
