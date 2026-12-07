/*
 * XREFs of ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_SetDescendentElementTextAndAccName(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax

  v6 = StrToID((__int64)a2);
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v6);
  if ( Descendent )
  {
    return DUI_SetElementTextAndAccName(Descendent, a3, 0LL);
  }
  else
  {
    return 2147500037LL;
  }
}
