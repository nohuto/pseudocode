/*
 * XREFs of NotifyReportEvent
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     NotifyLoadConfiguration
 * Callees:
 *     __security_check_cookie
 *     UmsReportApplicationEvent
 *     WPP_SF_l
 *     WPP_SF_Ll
 */

__int64 __fastcall NotifyReportEvent(WORD a1, DWORD a2, __int64 a3, void *a4, unsigned int a5)
{
  DWORD v6; // ebx
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  LPCWSTR *v11; // rdx
  WCHAR *v12; // rcx
  unsigned int LastError; // ebx
  __int64 v15; // [rsp+20h] [rbp-A8h]
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a3;
  v9 = a5;
  if ( a5 > 8 )
  {
    v9 = 8;
  }
  a5 = v9;
  if ( v9 )
  {
    v10 = &a5;
    v11 = v16;
    a3 = v9;
    do
    {
      v10 += 2;
      *v11++ = *(LPCWSTR *)v10;
      --a3;
    }
    while ( a3 );
  }
  v12 = (WCHAR *)hEventLog;
  if ( hEventLog || (v12 = (WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), (hEventLog = v12) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v12, a1, a3, a2, a5, v6, v16, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v15) = LastError;
      WPP_SF_Ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        a2,
        v15);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        LastError);
    }
  }
  return LastError;
}
