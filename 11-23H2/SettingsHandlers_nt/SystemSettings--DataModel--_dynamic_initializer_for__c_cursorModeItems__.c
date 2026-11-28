/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x180005710
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::wstring(&unk_180385110, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_180385130 = 2;
  byte_180385134 = 1;
  std::wstring::wstring(&unk_180385138, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_180385158 = 1;
  byte_18038515C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
