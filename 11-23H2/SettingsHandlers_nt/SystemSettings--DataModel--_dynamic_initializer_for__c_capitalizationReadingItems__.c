/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180005540
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::wstring(&unk_1803852D0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_1803852F0 = 0;
  byte_1803852F4 = 1;
  std::wstring::wstring(&unk_1803852F8, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_180385318 = 1;
  byte_18038531C = 0;
  std::wstring::wstring(&unk_180385320, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_180385340 = 2;
  byte_180385344 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
