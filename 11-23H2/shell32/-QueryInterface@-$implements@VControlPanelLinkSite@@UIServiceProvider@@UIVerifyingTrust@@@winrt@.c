/*
 * XREFs of ?QueryInterface@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010F220
 * Callers:
 *     ?QueryInterface@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C4E0 (-QueryInterface@-$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingT_ea_18016C4E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::QueryInterface(__int64 a1)
{
  return winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::query_interface(a1 + 16);
}
