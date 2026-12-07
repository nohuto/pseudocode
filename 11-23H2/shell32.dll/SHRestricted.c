/*
 * XREFs of SHRestricted
 * Callers:
 *     ??0CBackPropSheetPage@@QEAA@XZ
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_CanMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_Restrict@CachedShellState@@AEAAXXZ
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@CCDBurn@@UEAAJKU_POINTL@@PEAK@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?Initialize@CCDBurn@@UEAAJH@Z
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 *     ?IsRecentDocsEnabled@@YA_NXZ
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetupAndRunPropertySheet@@YAII@Z
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?StrCmpLogicalRestricted@@YAHPEBG0@Z
 *     ?v_IsRestricted@CStartMenuPin@@MEAAHXZ
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 *     GetCLSIDExtensionForName
 *     IsNonEnumPolicySet
 *     PathIsRestricted
 *     RunFileDlg
 *     SHFindFiles
 *     SHLaunchSearch
 *     ShowSuperHidden
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
DWORD __stdcall SHRestricted(RESTRICTIONS rest)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  LODWORD(v2) = 156;
  return SHRestrictionLookup(
           *(__int64 *)&rest,
           0LL,
           (__int64)&unk_1806C0B50,
           (__int64)&g_rgRestrictionItemValues,
           v2,
           (__int64)&g_lRestrictionsVersionNumber);
}
