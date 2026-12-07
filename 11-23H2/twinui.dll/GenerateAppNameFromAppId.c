/*
 * XREFs of ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z
 *     ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GenerateAppNameFromAppId(const WCHAR *a1, int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  const PROPERTYKEY *v7; // rdx
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v6 >= 0 )
  {
    v7 = (const PROPERTYKEY *)&PKEY_Tile_LongDisplayName;
    if ( a2 != 1 )
    {
      v7 = &PKEY_ItemNameDisplay;
    }
    v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppv + 136LL))(ppv, v7, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
