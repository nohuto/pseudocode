/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180004A40
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::assign(&unk_180339B10, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_180339B30 = 1;
  byte_180339B34 = 1;
  qword_180339B48 = 0LL;
  qword_180339B50 = 7LL;
  word_180339B38 = 0;
  std::wstring::assign(&word_180339B38, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_180339B58 = 2;
  byte_180339B5C = 0;
  qword_180339B70 = 0LL;
  qword_180339B78 = 7LL;
  word_180339B60 = 0;
  std::wstring::assign(&word_180339B60, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180339B80 = 4;
  byte_180339B84 = 0;
  qword_180339B98 = 0LL;
  qword_180339BA0 = 7LL;
  word_180339B88 = 0;
  std::wstring::assign(&word_180339B88, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_180339BA8 = 6;
  byte_180339BAC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
