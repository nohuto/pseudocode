/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x180005350
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::assign(&unk_18033A080, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_18033A0A0 = 1;
  byte_18033A0A4 = 0;
  qword_18033A0B8 = 0LL;
  qword_18033A0C0 = 7LL;
  word_18033A0A8 = 0;
  std::wstring::assign(&word_18033A0A8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_18033A0C8 = 2;
  byte_18033A0CC = 0;
  qword_18033A0E0 = 0LL;
  qword_18033A0E8 = 7LL;
  word_18033A0D0 = 0;
  std::wstring::assign(&word_18033A0D0, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_18033A0F0 = 3;
  byte_18033A0F4 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
