/*
 * XREFs of _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x180083BC8
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180083154 (_anonymous_namespace_--FodInstaller--Install.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180083E58 (-SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_strin.c)
 */

bool __fastcall anonymous_namespace_::setBrailleFodIsInstalledRegistry(unsigned int a1)
{
  bool v1; // bl
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF

  std::to_wstring((__int64)v3, a1);
  v1 = (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(v3) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v3);
  return v1;
}
