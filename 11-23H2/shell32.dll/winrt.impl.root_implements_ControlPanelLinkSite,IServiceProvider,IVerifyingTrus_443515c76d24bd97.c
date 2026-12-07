/*
 * XREFs of ??1?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@MEAA@XZ
 * Callers:
 *     ??1ControlPanelLinkSite@@UEAA@XZ
 *     ??_G?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@UEAAPEAXI@Z
 *     _anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_
 *     winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::_implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>(
        __int64 a1)
{
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
