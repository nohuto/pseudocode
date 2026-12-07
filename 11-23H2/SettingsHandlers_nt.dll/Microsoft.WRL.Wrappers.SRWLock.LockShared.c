/*
 * XREFs of ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 * Callers:
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 *     ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z
 *     ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z
 *     ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Wrappers::SRWLock::LockShared(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockShared(a2);
  *a1 = a2;
  return a1;
}
