/*
 * XREFs of ?_ValidateApplication@@YAJPEBG@Z @ 0x1803800A0
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18037A2A0 (-GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801B9288 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

__int64 __fastcall _ValidateApplication(PCWSTR pszName)
{
  int v2; // ebx
  __int64 v4[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-10h]
  LONG v7; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  psiParent = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psiParent);
  v2 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psiParent);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromRelativeName(psiParent, pszName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      v4[0] = 0LL;
      v2 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)v4,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
             1u,
             (__int64)&PKEY_Launcher_AppState,
             1u);
      if ( v2 >= 0 )
      {
        v6 = 7;
        v5 = PKEY_Launcher_AppState;
        v2 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(v4, &v5, &v7);
        if ( v2 >= 0 && (v7 == 8 || v7 == 3) )
          v2 = -2147467259;
      }
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v4);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)v2;
}
