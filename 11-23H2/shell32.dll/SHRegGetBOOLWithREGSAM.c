/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z
 *     ?_UpdateSIDsOnLibraries@@YAXXZ
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?GetUASettings@@YAXXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?ShouldAppUseDarkTheme@ImmersiveContextMenuHelper@@YA_NXZ
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z
 *     _UseDefaultTile
 *     IsPersonalizationFeatureAvailable
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int16 a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  DWORD v11; // [rsp+44h] [rbp-24h] BYREF
  DWORD v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0;
  v11 = 4;
  ValueW = RegGetValueW(a1, a2, a3, ((a4 & 0x100) << 8) | 0x10000012, &v12, &v10, &v11);
  v6 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v6) = 13;
    if ( v12 == 4 )
    {
      if ( v10 > 1 )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = v10 == 1;
    }
    else
    {
      if ( v11 != 4 || (unsigned __int16)(v10 - 48) > 1u )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = (_WORD)v10 == 49;
    }
    LOBYTE(v8) = v9;
    v6 = 0;
    *a5 = v8;
    return v6;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v6) = 13;
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW > 0 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  return v6;
}
