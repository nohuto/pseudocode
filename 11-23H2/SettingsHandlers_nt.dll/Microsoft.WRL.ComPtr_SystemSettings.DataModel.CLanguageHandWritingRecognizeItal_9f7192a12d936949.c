/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleAddDeviceSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleBlinkingCursorSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleCursorRepresentationSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleDriverSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleEnableSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleInputTableTypeSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleInstallationSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleOutputTableTypeSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleTableLanguageInputSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CDefaultInputMethodListSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageKeyboardLayoutSelection__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CNarratorBeforeSignInSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CNarratorCapitalizationReadingSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CNarratorKeyboardModifierSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CUserTileAppList__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::Personalization::TextInput_ThemeList__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection__::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 32) + 16LL))(result + 32);
  }
  return result;
}
