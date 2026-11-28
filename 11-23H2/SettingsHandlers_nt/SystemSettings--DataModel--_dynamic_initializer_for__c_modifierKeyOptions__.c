/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__ @ 0x1800058A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::wstring(&unk_1803851B0, L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_1803851D0 = 1;
  byte_1803851D4 = 0;
  std::wstring::wstring(&unk_1803851D8, L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_1803851F8 = 2;
  byte_1803851FC = 0;
  std::wstring::wstring(&unk_180385200, L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_180385220 = 3;
  byte_180385224 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
