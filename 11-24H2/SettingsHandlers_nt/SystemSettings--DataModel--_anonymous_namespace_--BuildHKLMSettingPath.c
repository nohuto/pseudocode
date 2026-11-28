/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x1800AD30C
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x1800B06F0 (SystemSettings--DataModel--_anonymous_namespace_--PersistCheckbox.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800B0E7C (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180049294 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(_QWORD *Src, _WORD *a2)
{
  std::wstring::wstring(Src, L"SOFTWARE\\Microsoft\\SystemSettings\\SettingId");
  std::wstring::append(Src, L"\\");
  std::wstring::append(Src, a2);
  return Src;
}
