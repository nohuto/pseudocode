/*
 * XREFs of _anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_
 * Callers:
 *     sub_18017D890
 * Callees:
 *     ??1?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_(void *a1, char a2)
{
  winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>((__int64)a1 + 16);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
