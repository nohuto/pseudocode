/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180004F30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::assign(&unk_180339F90, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180339FB0 = 0;
  byte_180339FB4 = 0;
  qword_180339FC8 = 0LL;
  qword_180339FD0 = 7LL;
  word_180339FB8 = 0;
  std::wstring::assign(&word_180339FB8, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180339FD8 = 1;
  byte_180339FDC = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
