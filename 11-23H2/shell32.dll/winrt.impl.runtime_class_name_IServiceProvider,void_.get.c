/*
 * XREFs of ?get@?$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA?AUhstring@3@XZ
 * Callers:
 *     ?GetRuntimeClassName@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@EEBA?AUhstring@2@XZ
 *     winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::GetRuntimeClassName
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

struct winrt::impl::hstring_header **__fastcall winrt::impl::runtime_class_name<IServiceProvider,void>::get(
        struct winrt::impl::hstring_header **a1)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  v3[1] = 38LL;
  v3[0] = L"{6d5140c1-7436-11ce-8034-00aa006009fa}";
  winrt::hstring::hstring(a1, (__int64)v3);
  return a1;
}
