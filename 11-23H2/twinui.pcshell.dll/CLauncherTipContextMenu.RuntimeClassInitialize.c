/*
 * XREFs of ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLauncherTipContextMenu::RuntimeClassInitialize(wil::details **this)
{
  wil::details *Event; // rbx
  const char *v3; // r9
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CLauncherTipContextMenu::_RegisterWindowClass((CLauncherTipContextMenu *)this);
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1817,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3);
  }
  GetLastError();
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    this + 44,
    Event);
  v5[0] = IID_ILauncherTipContextMenu;
  v5[1] = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation((CImmersiveShellComponent *)(this + 3), (__int64)v5, 1uLL);
}
