/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$value_initialized@I@boost@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  void **v0; // rax
  _BYTE v2[32]; // [rsp+20h] [rbp-38h] BYREF

  v0 = (void **)std::wstring::wstring((__int64)v2, L"Software\\Microsoft\\Narrator\\NoRoam");
  std::operator+<unsigned short>(pwzPath, v0, L"\\Devices");
  std::wstring::_Tidy_deallocate((__int64)v2);
  boost::value_initialized<unsigned int>::~value_initialized<unsigned int>(v2);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
