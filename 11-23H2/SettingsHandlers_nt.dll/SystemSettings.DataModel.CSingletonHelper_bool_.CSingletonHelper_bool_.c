/*
 * XREFs of ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ
 *     ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z
 *     ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z
 *     ??0CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z
 *     ??0CTimeZoneLogicSingleton@@QEAA@XZ
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__
 *     _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__
 *     _dynamic_initializer_for__g_SystemSettingsSingleton__
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__
 *     SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_DWORD *)(a1 + 88) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 96), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = -2147418113;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return a1;
}
