/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x18000A420
 * Callers:
 *     <none>
 * Callees:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x18021A36C (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z.c)
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x18021A524 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV-$function@$$A6A_.c)
 */

// Hidden C++ exception states: #wind=174
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__()
{
  void **v1; // [rsp+28h] [rbp-E0h] BYREF
  __int64 (__fastcall *v2)(); // [rsp+30h] [rbp-D8h]
  void ***v3; // [rsp+60h] [rbp-A8h]
  void **v4; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall *v5)(); // [rsp+70h] [rbp-98h]
  void ***v6; // [rsp+A0h] [rbp-68h]
  void **v7; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall *v8)(); // [rsp+B0h] [rbp-58h]
  void ***v9; // [rsp+E0h] [rbp-28h]
  void **v10; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall *v11)(); // [rsp+F0h] [rbp-18h]
  void ***v12; // [rsp+120h] [rbp+18h]

  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033F6D0,
    L"inputSettings\\enableHwkbAutoCorrection",
    L"Input\\Settings",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033F758,
    L"inputSettings\\enableHwkbInsertSpace",
    L"Input\\Settings",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033F7E0,
    L"inputSettings\\enableHwkbTextPrediction",
    L"Input\\Settings",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033F868,
    L"inputSettings\\disablePersonalization",
    L"Input\\Settings",
    L"DisablePersonalization");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033F8F0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v7 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v9 = &v7;
  v10 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v12 = &v10;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033F978,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\keyboardLayout",
    &v10,
    &v7);
  v1 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v3 = &v1;
  v4 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v6 = &v4;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FA00,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\suggestBarHeight",
    &v4,
    &v1);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FA88,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\twelveKeyInputMode",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FB10,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\wordSuggestionLevel",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033FB98,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033FC20,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableJpnGuidanceString",
    L"Input\\Settings",
    L"EnableJpnGuidanceString");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FCA8,
    L"inputSettings\\ja-t-k0-windows-japanese\\keyboardLayout",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FD30,
    L"inputSettings\\ja-t-k0-windows-japanese\\suggestBarHeight",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FDB8,
    L"inputSettings\\ja-t-k0-windows-japanese\\twelveKeyInputMode",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18033FE40,
    L"inputSettings\\ja-t-k0-windows-japanese\\wordSuggestionLevel",
    &v7,
    &v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033FEC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033FF50,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18033FFD8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340060,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803400E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340170,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803401F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340280,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340308,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340390,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340418,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803404A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340528,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803405B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340638,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803406C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340748,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803407D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340858,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803408E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340968,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803409F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340A78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340B00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340B88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340C10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340C98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340D20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340DA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340E30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340EB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340F40,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180340FC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341050,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803410D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341160,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803411E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341270,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803412F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341380,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341408,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341490,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341518,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803415A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341628,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803416B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341738,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803417C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341848,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803418D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341958,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803419E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341A68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341AF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341B78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341C00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341C88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341D10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341D98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341E20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341EA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341F30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180341FB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342040,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803420C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342150,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803421D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342260,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803422E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342370,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803423F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342480,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342508,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342590,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ContextMenuFlags",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ContextMenuFlags");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342618,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803426A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342728,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnglishSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"English Switch Key");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803427B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFullHalfWidthSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"EnableFullHalfWidthSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342838,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableChineseEnglishPunctuationSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableChineseEnglishPunctuationSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803428C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableSimplifiedTraditionalOutputSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableSimplifiedTraditionalOutputSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342948,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableOpenEmoticonSymbolView",
    L"InputMethod\\Settings\\CHS",
    L"EnableOpenEmoticonSymbolView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803429D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\SimplifiedTraditionalOutputSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"SimplifiedTraditionalOutputSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342A58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OpenEmoticonSymbolViewKey",
    L"InputMethod\\Settings\\CHS",
    L"OpenEmoticonSymbolViewKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342AE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OutputCharSet",
    L"InputMethod\\Settings\\CHS",
    L"Output CharSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342B68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342BF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarOrientation");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342C78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarView",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342D00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342D88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342E10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342E98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342F20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180342FA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343030,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803430B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343140,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803431C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343250,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803432D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343360,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803433E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343470,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803434F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343580,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343608,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343690,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343718,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803437A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343828,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803438B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343938,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803439C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343A48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343AD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343B58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343BE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343C68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343CF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343D78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343E00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343E88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343F10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180343F98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344020,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803440A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344130,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803441B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344240,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803442C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344350,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803443D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344460,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803444E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344570,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803445F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344680,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344708,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344790,
    L"inputSettings\\zh-Hant-HK-t-k0-windows-chinese-trad-changjie\\enableChangjiePredGuidanceString",
    L"Input\\Settings",
    L"enableChangjiePredGuidanceString");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344818,
    L"inputSettings\\zh-Hant-HK-t-k0-windows-chinese-trad-quick\\enableQuickPredGuidanceString",
    L"Input\\Settings",
    L"enableQuickPredGuidanceString");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803448A0,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344928,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarOrientation");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803449B0,
    L"spelling\\enableAutoCorrection",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344A38,
    L"spelling\\enableSpellchecking",
    &v7,
    &v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344AC0,
    L"touchkeyboard\\autoswitchAfterEmoji",
    L"Input\\Settings",
    L"AutoswitchAfterEmoji");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344B48,
    L"touchkeyboard\\desktopNearCaretKeyboardEnabled",
    L"StigRegKey\\Typing\\DesktopNearCaretKeyboardEnabled",
    L"Enable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344BD0,
    L"touchkeyboard\\dictationEnabled",
    L"Input\\Settings",
    L"DictationEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344C58,
    L"touchkeyboard\\dictationSupportedLanguages",
    L"Input\\Settings",
    L"DictationSupportedLanguages");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344CE0,
    L"touchkeyboard\\enableAutoCap",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344D68,
    L"touchkeyboard\\enableAutoCorrection",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344DF0,
    L"touchkeyboard\\enableDoubleTabSpace",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344E78,
    L"touchkeyboard\\enableInkingWithTouch",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180344F00,
    L"touchkeyboard\\enableKeyAudioFeedback",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180344F88,
    L"touchkeyboard\\enableLinguisticDataCollection",
    L"Input\\TIPC",
    (const wchar_t *)L"Enabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180345010,
    L"touchkeyboard\\enablePrediction",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180345098,
    L"touchkeyboard\\enableShiftLock",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180345120,
    L"touchkeyboard\\enableSpaceAfterCandidate",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803451A8,
    L"touchkeyboard\\fingerKBSize",
    L"Input\\Settings",
    L"FingerKBSize");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180345230,
    L"touchkeyboard\\latinFontName",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803452B8,
    L"touchkeyboard\\multilingualPrediction",
    L"Input\\Settings",
    L"MultilingualEnabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::NopWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180345340,
    L"touchkeyboard\\passwordVisualFeedbackDisabledByGroupPolicy",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803453C8,
    L"touchkeyboard\\htrVisualizerEnabled",
    L"Input\\Settings",
    L"HtrVisualizerEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180345450,
    L"touchkeyboard\\htrTimeSlowdown",
    L"Input\\Settings",
    L"HtrTimeSlowdown");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803454D8,
    L"touchkeyboard\\invocationPolicy",
    L"Input\\Settings",
    L"TouchKeyboardInvocationPolicy");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180345560,
    L"touchkeyboard\\voiceTypingKeyEnabled",
    L"Input\\Settings",
    (const wchar_t *)L"IsVoiceTypingKeyEnabled");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_registryEntryTable__);
}
