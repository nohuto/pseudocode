/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180005170
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::wstring(&unk_180384C20, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_180384C40 = 1;
  byte_180384C44 = 1;
  std::wstring::wstring(&unk_180384C48, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_180384C68 = 2;
  byte_180384C6C = 0;
  std::wstring::wstring(&unk_180384C70, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_180384C90 = 4;
  byte_180384C94 = 0;
  std::wstring::wstring(&unk_180384C98, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_180384CB8 = 6;
  byte_180384CBC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
