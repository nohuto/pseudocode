/*
 * XREFs of _anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_ @ 0x18012F4A8
 * Callers:
 *     sub_18017D890 @ 0x18017D890 (sub_18017D890.c)
 * Callees:
 *     ??1?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@MEAA@XZ @ 0x18006AC4C (--1-$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@ME.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall anonymous_namespace_::ShellExecuteSite::_scalar_deleting_destructor_(void *a1, char a2)
{
  winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>((__int64)a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
