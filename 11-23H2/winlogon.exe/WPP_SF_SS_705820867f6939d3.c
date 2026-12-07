/*
 * XREFs of WPP_SF_SS
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5)
{
  const char *v5; // r11
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r10
  bool v9; // zf
  __int64 v10; // r10

  v5 = a5;
  v6 = 10LL;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
    {
      v9 = *(_WORD *)&a5[2 * v8++ + 2] == 0;
    }
    while ( !v9 );
    v10 = 2 * v8 + 2;
  }
  else
  {
    v10 = 10LL;
    v5 = L"NULL";
  }
  if ( a4 )
  {
    do
    {
      v9 = *(_WORD *)&a4[2 * v7++ + 2] == 0;
    }
    while ( !v9 );
    v6 = 2 * v7 + 2;
  }
  else
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v6, v5, v10, 0LL);
}
