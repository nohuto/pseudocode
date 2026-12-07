/*
 * XREFs of ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 * Callers:
 *     ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?_SetImage@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?AccentColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?BackgroundColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?BackgroundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?CHSIMEBackgorundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?CHSIMESuggestionTextColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z
 *     ?SetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TextInputCustomThemeResetCHSIMEImageBackgroundPath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardKeyBackgroundColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardKeyTextColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardSuggestionTextColorChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke
 * Callees:
 *     ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
        RTL_SRWLOCK *a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
    a1,
    &v2);
}
