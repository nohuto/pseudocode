/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ
 *     ?SetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0_N@Z
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 *     ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
