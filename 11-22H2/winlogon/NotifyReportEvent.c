/*
 * XREFs of NotifyReportEvent @ 0x140038C38
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140017D50 (NotifyLoadConfiguration.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400A7F40 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     UmsReportApplicationEvent @ 0x140038DB4 (UmsReportApplicationEvent.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WPP_SF_Ll @ 0x14007EB64 (WPP_SF_Ll_ea_14007EB64.c)
 */

__int64 __fastcall NotifyReportEvent(unsigned __int16 a1, unsigned int a2, __int64 a3, void *a4, unsigned int a5)
{
  DWORD v6; // ebx
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  LPCWSTR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rax
  DWORD LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a3;
  v9 = a5;
  if ( a5 > 8 )
    v9 = 8;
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
  v12 = (int)hEventLog;
  if ( hEventLog
    || (v13 = (const WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), v12 = (int)v13, (hEventLog = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v12, a1, a3, a2, a5, v6, v16, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        98LL,
        &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        a2,
        LastError);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
  }
  return LastError;
}
