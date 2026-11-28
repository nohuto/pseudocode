/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__ @ 0x180004E60
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::assign(&unk_18033A1A0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_18033A1C0 = 0;
  byte_18033A1C4 = 1;
  qword_18033A1D8 = 0LL;
  qword_18033A1E0 = 7LL;
  word_18033A1C8 = 0;
  std::wstring::assign(&word_18033A1C8, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_18033A1E8 = 1;
  byte_18033A1EC = 0;
  qword_18033A200 = 0LL;
  qword_18033A208 = 7LL;
  word_18033A1F0 = 0;
  std::wstring::assign(&word_18033A1F0, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_18033A210 = 2;
  byte_18033A214 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
