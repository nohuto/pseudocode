/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 *     ?GetWallpaperDirName@@YAHPEAGH@Z
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z
 *     GetSystemDefault
 *     LogCurrentTheme
 *     RegGetValueString
 *     SaveAndEmitDesktopSpotlightIconShown
 *     SHGetCorrectOwnerSid
 *     SHRegGetStringValueMergeWow64
 * Callees:
 *     __security_check_cookie
 */

LSTATUS __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  LSTATUS result; // eax
  DWORD v7; // [rsp+40h] [rbp-28h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
LABEL_5:
    *a5 = 0;
    goto LABEL_6;
  }
  v7 = 2 * a6;
  result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &v7);
  if ( !result )
  {
    return result;
  }
  if ( a6 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
