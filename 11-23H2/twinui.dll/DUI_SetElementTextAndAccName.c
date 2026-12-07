/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_SetElementTextAndAccName(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 result; // rax

  result = DUI_SetElementStringProperty(a1, DirectUI::Element::ContentProp, a2, a3);
  if ( (int)result >= 0 )
  {
    return DUI_SetElementStringProperty(a1, DirectUI::Element::AccNameProp, a2, a3);
  }
  return result;
}
