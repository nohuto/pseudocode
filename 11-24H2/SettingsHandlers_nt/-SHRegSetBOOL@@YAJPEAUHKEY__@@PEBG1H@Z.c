/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800999A0
 * Callers:
 *     ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180099BF0 (-SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CNarratorMathAutoZoomOut@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180099EB0 (-SetValue@CNarratorMathAutoZoomOut@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CNarratorMathReadingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18009A200 (-SetValue@CNarratorMathReadingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180104A50 (-SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x18010FE90 (-GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x180110BA0 (-SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180166780 (-SetValue@AIWallpaper@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801668B0 (-SetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801674F0 (-SetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E57C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1 @ 0x1801A6BB0 (LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z @ 0x1801B275C (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z.c)
 *     ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C9DF0 (-SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x1801D5E20 (-_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalizati.c)
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x1801D5ED0 (-_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSe.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E0300 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801E37A0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801E950C (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180213A10 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180213AC0 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180044798 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
