/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008ED48
 * Callers:
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180091F10 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A1030 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x1800F8050 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FBFF0 (-GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180126E40 (-get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017B9D0 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18017BF20 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z @ 0x1800869C0 (--$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@-$NativeString@V-$CoTaskMemPol.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        WCHAR **a1,
        const void *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_255728157cf8e92998065ff06efe801f_>(
           a1,
           a2,
           va);
}
