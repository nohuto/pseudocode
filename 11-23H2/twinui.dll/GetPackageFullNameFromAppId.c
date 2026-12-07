/*
 * XREFs of ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetPackageFullNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int v3; // ebx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  void *ppv; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v7,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           0,
           (__int64)&PKEY_AppUserModel_PackageFullName,
           1u);
    if ( v3 >= 0 )
    {
      v6 = 21;
      v5 = PKEY_AppUserModel_PackageFullName;
      v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v7, &v5, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  }
  return (unsigned int)v3;
}
