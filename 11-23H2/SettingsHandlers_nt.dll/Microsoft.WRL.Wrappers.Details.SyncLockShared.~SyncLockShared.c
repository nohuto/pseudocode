/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes_::_1_::dtor$2
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification_::_1_::dtor$0
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
