/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__()
{
  std::wstring::wstring(
    (__int64)&unk_180384BD0,
    L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_180384BF0 = 0;
  byte_180384BF4 = 0;
  std::wstring::wstring(
    (__int64)&unk_180384BF8,
    L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_180384C18 = 1;
  byte_180384C1C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenCaretTrackingModes__);
}
