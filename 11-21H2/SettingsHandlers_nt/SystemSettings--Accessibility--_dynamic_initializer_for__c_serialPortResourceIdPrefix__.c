/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__ @ 0x180003960
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__()
{
  std::wstring::assign(&qword_180339828, L"SystemSettings_Accessibility_Braille_ConnectionType_Serial_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__);
}
