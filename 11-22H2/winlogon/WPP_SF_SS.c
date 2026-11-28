/*
 * XREFs of WPP_SF_SS @ 0x140016860
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140016080 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140017D50 (NotifyLoadConfiguration.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A3E0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007E52C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140092228 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140092664 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r10
  bool v7; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      v7 = *(_WORD *)(a5 + 2 * v6++ + 2) == 0;
    while ( !v7 );
  }
  if ( a4 )
  {
    do
      v7 = *(_WORD *)(a4 + 2 * v5++ + 2) == 0;
    while ( !v7 );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
