/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800630F4
 * Callers:
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x1802BA150 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x1802BA162 (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes_::_1_::dtor$2 @ 0x1802BA174 (_SystemSettings--DataModel--CHighContrastHelper--_LoadHCThemes_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x1802BA1CE (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x1802BA2DC (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2 @ 0x1802BA2EE (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification_::_1_::dtor$0 @ 0x1802BABBE (_SystemSettings--DataModel--CNarratorVoicesSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x1802BE358 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(
        Microsoft::WRL::Wrappers::Details::SyncLockShared *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
