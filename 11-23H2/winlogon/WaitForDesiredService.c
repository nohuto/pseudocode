/*
 * XREFs of WaitForDesiredService @ 0x14001B8C0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196D0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     StartWMsgServer @ 0x140034260 (StartWMsgServer.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_Sl @ 0x14003DEBC (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD a2, int a3)
{
  char v4; // si
  SC_HANDLE v6; // rbx
  DWORD v7; // r12d
  DWORD v8; // r14d
  SC_HANDLE v9; // rdi
  SC_HANDLE v10; // rax
  char dwCurrentState; // cl
  DWORD LastError; // esi
  DWORD v13; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0LL;
  memset(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  v7 = 0;
  v8 = 20;
  while ( 1 )
  {
    v9 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v9 )
    {
      if ( !a3 )
        v8 = 4;
      v10 = OpenServiceW(v9, lpServiceName, v8);
      v6 = v10;
      if ( !v10 )
      {
        LastError = GetLastError();
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_83;
        }
        v15 = 21LL;
        goto LABEL_75;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_83;
        }
        v15 = 22LL;
        goto LABEL_75;
      }
      if ( a3 )
      {
        dwCurrentState = ServiceStatus.dwCurrentState;
        if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_9;
        if ( !StartServiceW(v6, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_83;
            }
            v15 = 23LL;
            goto LABEL_75;
          }
          v4 = a2;
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v15 = 24LL;
          goto LABEL_75;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_9:
      if ( (dwCurrentState & 4) != 0 )
        goto LABEL_10;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          25,
          (unsigned int)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
          (_DWORD)lpServiceName,
          v4);
      }
      pNotifyBuffer.dwVersion = 2;
      pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
      LastError = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
      if ( LastError )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_83;
        }
        v15 = 26LL;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
        }
        v13 = SleepEx(a2, 1);
        LastError = v13;
        if ( v13 )
        {
          if ( v13 == 192 )
          {
            LastError = pNotifyBuffer.dwNotificationStatus;
            if ( !pNotifyBuffer.dwNotificationStatus )
            {
              if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
              {
                LastError = 1460;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    31,
                    (unsigned int)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
                    (_DWORD)lpServiceName,
                    pNotifyBuffer.ServiceStatus.dwCurrentState);
                }
                goto LABEL_83;
              }
LABEL_10:
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  32LL,
                  (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
              }
              LastError = 0;
              goto LABEL_83;
            }
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_83;
            }
            v15 = 30LL;
          }
          else
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_83;
            }
            v15 = 29LL;
          }
        }
        else
        {
          LastError = 1460;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v15 = 28LL;
        }
      }
LABEL_75:
      WPP_SF_l(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
      goto LABEL_83;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    v4 = a2;
    if ( v7 > a2 )
    {
      LastError = 1460;
      goto LABEL_83;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 19LL;
    goto LABEL_75;
  }
LABEL_83:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
