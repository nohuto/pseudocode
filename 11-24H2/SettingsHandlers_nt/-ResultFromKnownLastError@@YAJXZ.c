/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180056208
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180032DA0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800378F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180042A50 (-s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z.c)
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180099B10 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18009A940 (-SetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800AD36C (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800AE5D4 (-GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800B05C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800B10A8 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800C1EAC (-SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C2080 (-SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E14F0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DeleteUserStatsFile@@YAJXZ @ 0x18014449C (-DeleteUserStatsFile@@YAJXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18017CA98 (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18017DE5C (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18017EBE0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18017FB88 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x1801840C0 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801CFF0C (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePictur.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801CFFF0 (-GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Pe.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180210190 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1802146A0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 *     ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x180223D90 (-OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ.c)
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x1802247B0 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x18022D3E0 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
 *     ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x1802625F0 (-_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x180263258 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1802632C8 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1802633CC (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180273A30 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     SHGetUserSid @ 0x180273B48 (SHGetUserSid.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180273C34 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x1802845F4 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x180288EE4 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x1802AC474 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802AC4B4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
