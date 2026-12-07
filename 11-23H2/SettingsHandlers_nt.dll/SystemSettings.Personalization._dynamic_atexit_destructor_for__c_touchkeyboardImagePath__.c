/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$value_initialized@I@boost@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__()
{
  std::wstring::_Tidy_deallocate((__int64)SystemSettings::Personalization::c_touchkeyboardImagePath);
  boost::value_initialized<unsigned int>::~value_initialized<unsigned int>(SystemSettings::Personalization::c_touchkeyboardImagePath);
}
