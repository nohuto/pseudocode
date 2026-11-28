/*
 * XREFs of ?GetRuntimeClassName@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@EEBA?AUhstring@2@XZ @ 0x18010F1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x18010FA34 (-get@-$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA-AUhstring@3@XZ.c)
 */

__int64 __fastcall winrt::implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::GetRuntimeClassName(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::runtime_class_name<IServiceProvider,void>::get(a2);
  return a2;
}
