/*
 * XREFs of ??_G?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@UEAAPEAXI@Z @ 0x18006AC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@MEAA@XZ @ 0x18006AC4C (--1-$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@ME.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x30uLL);
  return a1;
}
