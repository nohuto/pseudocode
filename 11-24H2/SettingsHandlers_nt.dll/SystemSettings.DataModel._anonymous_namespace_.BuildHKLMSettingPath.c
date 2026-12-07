/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(_QWORD *Src, _WORD *a2)
{
  std::wstring::wstring(Src, L"SOFTWARE\\Microsoft\\SystemSettings\\SettingId");
  std::wstring::append(Src, L"\\");
  std::wstring::append(Src, a2);
  return Src;
}
