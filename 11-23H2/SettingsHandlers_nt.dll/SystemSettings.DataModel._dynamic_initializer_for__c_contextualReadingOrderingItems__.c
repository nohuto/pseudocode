/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::wstring((__int64)&unk_1803850C0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_1803850E0 = 0;
  byte_1803850E4 = 0;
  std::wstring::wstring((__int64)&unk_1803850E8, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180385108 = 1;
  byte_18038510C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
