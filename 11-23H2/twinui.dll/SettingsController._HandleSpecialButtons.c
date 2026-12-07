/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        struct AppInfo **this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  __int64 v4; // r8
  const EVENT_DESCRIPTOR *v5; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == this[11] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Accounts_Start,
        a3,
        1u,
        &v6);
    }
    SettingsController::_LaunchAccountsSettingsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Accounts_Stop;
LABEL_21:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v5, v4, 1u, &v6);
    }
  }
  else if ( a2 == this[12] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Permissions_Start,
        a3,
        1u,
        &v6);
    }
    SettingsController::_LaunchPermissionsUI((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Permissions_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == this[13] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_RateAndReview_Start,
        a3,
        1u,
        &v6);
    }
    SettingsController::_LaunchRateAndReview((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_RateAndReview_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == this[14] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_PrivacyPolicy_Start,
        a3,
        1u,
        &v6);
    }
    SettingsController::_LaunchPrivacyPolicy((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_21;
    }
  }
}
