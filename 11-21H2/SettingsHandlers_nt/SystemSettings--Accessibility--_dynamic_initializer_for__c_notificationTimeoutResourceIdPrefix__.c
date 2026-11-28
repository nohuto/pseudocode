/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__ @ 0x180003920
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__()
{
  std::wstring::assign(&qword_180339848, L"SystemSettings_Accessibility_Braille_NotificationTimeout_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_notificationTimeoutResourceIdPrefix__);
}
