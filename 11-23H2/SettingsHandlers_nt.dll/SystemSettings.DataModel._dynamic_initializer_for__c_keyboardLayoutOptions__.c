/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::wstring((__int64)&unk_180385160, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_180385180 = 1;
  byte_180385184 = 1;
  std::wstring::wstring((__int64)&unk_180385188, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_1803851A8 = 0;
  byte_1803851AC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
