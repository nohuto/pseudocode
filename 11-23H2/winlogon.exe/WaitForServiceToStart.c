/*
 * XREFs of ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_l
 */

__int64 __fastcall WaitForServiceToStart(struct _NOTIFICATION_CLIENT_DEF *a1, SC_HANDLE *a2, DWORD a3)
{
  DWORD dwNotificationStatus; // ebx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  pNotifyBuffer.dwVersion = 2;
  pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)ServiceNotifyCallback;
  pNotifyBuffer.pContext = 0LL;
  dwNotificationStatus = NotifyServiceStatusChangeW(a2[73], 8u, &pNotifyBuffer);
  if ( !dwNotificationStatus )
  {
    if ( SleepEx(a3, 1) != 192 )
    {
      dwNotificationStatus = 1053;
    }
    if ( pNotifyBuffer.dwNotificationStatus )
    {
      dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        dwNotificationStatus);
    }
  }
  return dwNotificationStatus;
}
