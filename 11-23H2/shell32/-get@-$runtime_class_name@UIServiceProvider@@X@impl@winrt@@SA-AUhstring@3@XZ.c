/*
 * XREFs of ?get@?$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x18010FA34
 * Callers:
 *     ?GetRuntimeClassName@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@EEBA?AUhstring@2@XZ @ 0x18010F1B0 (-GetRuntimeClassName@-$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@w.c)
 *     winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::GetRuntimeClassName @ 0x180130E70 (winrt--implements__anonymous_namespace_--ShellExecuteSite_IServiceProvider_ICreatingProcess_--Ge.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1802D4FE8 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

__int64 __fastcall winrt::impl::runtime_class_name<IServiceProvider,void>::get(__int64 a1)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  v3[1] = 38LL;
  v3[0] = L"{6d5140c1-7436-11ce-8034-00aa006009fa}";
  winrt::hstring::hstring(a1, v3);
  return a1;
}
