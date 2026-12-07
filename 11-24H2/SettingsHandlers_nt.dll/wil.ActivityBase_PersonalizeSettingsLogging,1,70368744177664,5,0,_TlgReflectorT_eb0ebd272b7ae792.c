/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
