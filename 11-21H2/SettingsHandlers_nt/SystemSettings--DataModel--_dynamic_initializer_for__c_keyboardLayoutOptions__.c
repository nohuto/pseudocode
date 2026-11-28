/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x1800051B0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::assign(&unk_18033A030, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_18033A050 = 1;
  byte_18033A054 = 1;
  qword_18033A068 = 0LL;
  qword_18033A070 = 7LL;
  word_18033A058 = 0;
  std::wstring::assign(&word_18033A058, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_18033A078 = 0;
  byte_18033A07C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
