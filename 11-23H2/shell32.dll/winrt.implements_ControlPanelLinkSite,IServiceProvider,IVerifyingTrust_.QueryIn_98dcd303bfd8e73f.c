/*
 * XREFs of ?QueryInterface@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@winrt@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?query_interface@?$root_implements@VControlPanelLinkSite@@UIServiceProvider@@UIVerifyingTrust@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::query_interface(
           a1 + 16,
           a2,
           a3);
}
