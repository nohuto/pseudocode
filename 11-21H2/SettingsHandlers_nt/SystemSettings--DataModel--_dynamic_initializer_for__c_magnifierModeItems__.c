/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x1800045C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::assign(&unk_1803399F0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_180339A10 = 1;
  byte_180339A14 = 0;
  qword_180339A28 = 0LL;
  qword_180339A30 = 7LL;
  word_180339A18 = 0;
  std::wstring::assign(&word_180339A18, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_180339A38 = 2;
  byte_180339A3C = 1;
  qword_180339A50 = 0LL;
  qword_180339A58 = 7LL;
  word_180339A40 = 0;
  std::wstring::assign(&word_180339A40, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180339A60 = 3;
  byte_180339A64 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
