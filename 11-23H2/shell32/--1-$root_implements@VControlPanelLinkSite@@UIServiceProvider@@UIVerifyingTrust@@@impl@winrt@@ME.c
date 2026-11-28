/*
 * XREFs of ??1?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@MEAA@XZ @ 0x18006AC4C
 * Callers:
 *     ??_G?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@UEAAPEAXI@Z @ 0x18006AC10 (--_G-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@UEAAPEAXI@Z.c)
 *     ??1ControlPanelLinkSite@@UEAA@XZ @ 0x18010E9A0 (--1ControlPanelLinkSite@@UEAA@XZ.c)
 *     winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_ @ 0x18012EE70 (winrt--implements__anonymous_namespace_--ShellExecuteSite_IServiceProvider_ICreatingProcess_--_i.c)
 *     _anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_ @ 0x18012F4A8 (_anonymous_namespace_--ShellExecuteSite--_scalar_deleting_destructor_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>(
        __int64 a1)
{
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
