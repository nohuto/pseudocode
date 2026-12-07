/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring((__int64)&unk_180384AE0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_180384B00 = 1;
  byte_180384B04 = 0;
  std::wstring::wstring((__int64)&unk_180384B08, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_180384B28 = 2;
  byte_180384B2C = 1;
  std::wstring::wstring((__int64)&unk_180384B30, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_180384B50 = 3;
  byte_180384B54 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
