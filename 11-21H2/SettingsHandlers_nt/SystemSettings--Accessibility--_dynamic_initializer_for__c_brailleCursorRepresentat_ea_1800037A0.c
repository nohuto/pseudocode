/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix__ @ 0x1800037A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleCursorRepresentationResourceIdPrefix__()
{
  std::wstring::assign(&qword_180339868, L"SystemSettings_Accessibility_Braille_Cursor_Representation_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__);
}
