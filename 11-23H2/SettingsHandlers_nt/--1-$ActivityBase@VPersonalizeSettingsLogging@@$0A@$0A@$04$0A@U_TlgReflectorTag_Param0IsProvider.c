/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180129008
 * Callers:
 *     ??1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012931C (--1LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012D7DC (--1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180131070 (--1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801310C8 (--1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180129070 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180129070.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18012D368 (-reset@-$shared_object@V-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorT_ea_18012D368.c)
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
