/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x180005120
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::assign(&unk_180339FE0, L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_18033A000 = 2;
  byte_18033A004 = 1;
  qword_18033A018 = 0LL;
  qword_18033A020 = 7LL;
  word_18033A008 = 0;
  std::wstring::assign(&word_18033A008, L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_18033A028 = 1;
  byte_18033A02C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
