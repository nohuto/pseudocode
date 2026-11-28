/*
 * XREFs of WPP_SF_SSD @ 0x140087BDC
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14000F190 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011650 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x140037DF8 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  __int64 v12; // [rsp+58h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp-8h]
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a5[2 * v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
    v7 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v7, v5, v9, va, 4LL, 0LL, v12, v13);
}
