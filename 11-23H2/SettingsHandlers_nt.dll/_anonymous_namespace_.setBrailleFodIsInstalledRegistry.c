/*
 * XREFs of _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

bool __fastcall anonymous_namespace_::setBrailleFodIsInstalledRegistry(unsigned int a1)
{
  bool v1; // bl
  _QWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF

  std::to_wstring((__int64)v3, a1);
  v1 = (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(v3) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v3);
  return v1;
}
