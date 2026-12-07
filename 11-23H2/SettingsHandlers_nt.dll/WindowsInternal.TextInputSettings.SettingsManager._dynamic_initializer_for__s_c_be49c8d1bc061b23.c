/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@5@@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=8
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__()
{
  __int64 v1[7]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v2; // [rsp+58h] [rbp-A8h]
  void **v3; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v4)(); // [rsp+68h] [rbp-98h]
  void ***v5; // [rsp+98h] [rbp-68h]
  _QWORD v6[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v7[8]; // [rsp+E0h] [rbp-20h] BYREF

  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392870,
    L"autoCap",
    L"AutoCap");
  v2 = v1;
  v3 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v4 = (__int64 (__fastcall *)())WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction;
  v5 = &v3;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    qword_1803928F8,
    (__int64)L"autoCorrection",
    (__int64)&v3,
    (__int64)v1,
    (__int64)&std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable',
    (__int64)WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392980,
    L"insertPeriod",
    L"PeriodShortcut");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392A08,
    L"insertSpace",
    L"HasTrailer");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392A90,
    L"shapeWriting",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392B18,
    L"spellCheck",
    L"SpellCheck");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392BA0,
    L"suggestText",
    L"Prediction");
  v3 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v4 = WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter;
  v5 = &v3;
  v2 = v1;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    qword_180392C28,
    (__int64)L"enableKeyAudioFeedback",
    (__int64)v1,
    (__int64)&v3,
    (__int64)&std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable',
    (__int64)WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader);
  v6[0] = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v6[1] = &WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter;
  v6[7] = v6;
  v7[0] = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v7[1] = &WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader;
  v7[7] = v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    qword_180392CB0,
    (__int64)L"disableShiftLock",
    (__int64)v7,
    (__int64)v6,
    v1[0],
    v1[1]);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392D38,
    L"enableHwkbTextPrediction",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392DC0,
    L"enableHwkbInsertSpace",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392E48,
    L"enableHwkbAutoCorrection",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392ED0,
    L"enableExpressiveInputUserInitiated",
    L"EnableExpressiveInputUserInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392F58,
    L"expressiveInputUserInitiatedKey",
    L"ExpressiveInputUserInitiatedKey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180392FE0,
    L"enableExpressiveInputShellHotkey",
    L"EnableExpressiveInputShellHotkey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180393068,
    L"enableExpressiveInputSystemInitiated",
    L"EnableExpressiveInputSystemInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803930F0,
    L"enableExpressiveInputEmojiInputHistory",
    L"EnableExpressiveInputEmojiInputHistory");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_commonRegistryEntryTable__);
}
