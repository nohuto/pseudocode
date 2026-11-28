/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__ @ 0x1800071B0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__()
{
  std::wstring::assign(
    &SystemSettings::Personalization::c_touchkeyboardImagePath,
    L"%SystemRoot%\\web\\touchkeyboard\\");
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__);
}
