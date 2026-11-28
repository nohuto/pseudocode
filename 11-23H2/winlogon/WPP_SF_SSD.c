/*
 * XREFs of WPP_SF_SSD @ 0x14009F478
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140016090 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A3F0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x1400381AC (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A45FC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, _DWORD a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rax
  __int64 v7; // r8

  v5 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_WORD *)(a4 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
