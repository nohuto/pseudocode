/*
 * XREFs of ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?ResetSpotlightIconInitialized@IconLayoutEngine@@AEAAJXZ
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?Save@CSlideshowSettings@@QEAAJXZ
 *     ?SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?SetSearchOptionValue@@YAJKH@Z
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z
 *     ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z
 *     ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z
 *     ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z
 *     ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z
 *     _IsKnownDXPDevice
 *     DllInstall
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHRegSetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)v5 = a4;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, v5, 4u);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
