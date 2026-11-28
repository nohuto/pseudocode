/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800123C0
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$4 @ 0x18025C569 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized_::_1_::dtor$0 @ 0x18025C57B (_SystemSettings--DataModel--AccessibleAudioControlSettingState--EnsureAudioEndpointInitialized_-.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$10 @ 0x1802624EA (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2 @ 0x18026250E (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1 @ 0x180262520 (_SystemSettings--DataModel--CHighContrastHelper--PerformOperation_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1 @ 0x1802626A0 (_SystemSettings--DataModel--CHighContrastHelper--_AddHCTheme_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x1802626D6 (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x1802626E8 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::SetValue_::_1_::dtor$0 @ 0x180263F44 (_SystemSettings--DataModel--CNarratorVoicesSetting--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x18026415D (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x180268A3E (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--EnsureDataInstanceIsUpToDate_--_1_--dtor.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x180271654 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
