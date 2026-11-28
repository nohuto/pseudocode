/*
 * XREFs of ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x180091E80
 * Callers:
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008AE94 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x18019B0D8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE388 (--0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C3430 (-GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801C5E70 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D3CF0 (-SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D3F90 (-SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTR.c)
 *     ?SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D4210 (-SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UE.c)
 *     ?SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D44B0 (-SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D4750 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettin.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D49F0 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UE.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x1801EB3AC (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18008F788 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

__int64 __fastcall std::optional<unsigned long>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
    std::_Throw_bad_optional_access();
  return a1;
}
