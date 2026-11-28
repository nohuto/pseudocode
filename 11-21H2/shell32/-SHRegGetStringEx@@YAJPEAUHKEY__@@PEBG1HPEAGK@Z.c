/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C
 * Callers:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180013414 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180013DD4 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180014864 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180015C74 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x180015D4C (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x1800188E4 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180019AAC (SHRegGetStringValueMergeWow64.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18001DACC (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x180028B3C (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180033B10 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180054D18 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180070F90 (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1801742F8 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802287C8 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x18025A1A8 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     RegGetValueString @ 0x1802620D0 (RegGetValueString.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18028690C (-CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180299214 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180299424 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802C45BC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1802E8E10 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE084 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FA510 (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180317358 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1803183C0 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180319640 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x180338DCC (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x18033AC7C (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180398940 (-GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1803C59E4 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18041EA78 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042A350 (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x18042DA30 (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18042F0B0 (-GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1804656F4 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18046B510 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1804CE73C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804CE7E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x1804CF3B4 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180529CC0 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18052C090 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1805455B8 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x180545FB8 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1805460A0 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180546110 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805495C4 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18054B140 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1805644AC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1805675B8 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x180567748 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1805690CC (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18056929C (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x180569404 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1805694D4 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x180569A48 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18056A720 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x1805BED28 (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1805D016C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
    return result;
  if ( a6 )
    goto LABEL_5;
LABEL_6:
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
