/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x1800037E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v2; // [rsp+38h] [rbp-20h]

  v1[2] = 0LL;
  v2 = 7LL;
  LOWORD(v1[0]) = 0;
  std::wstring::assign(v1, (void *)L"Software\\Microsoft\\Narrator\\NoRoam");
  std::operator+<unsigned short>(&pwzPath, v1, L"\\Devices");
  if ( v2 >= 8 )
    std::_Deallocate<16,0>(v1[0], 2 * v2 + 2);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
