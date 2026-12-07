/*
 * XREFs of ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 * Callers:
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 */

AppInfo **__fastcall Microsoft::WRL::ComPtr<AppInfo>::operator=(AppInfo **a1, volatile signed __int32 *a2)
{
  AppInfo *v3; // rax
  AppInfo *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != (AppInfo *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2);
    }
    v3 = *a1;
    *a1 = (AppInfo *)a2;
    v5 = v3;
    Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v5);
  }
  return a1;
}
