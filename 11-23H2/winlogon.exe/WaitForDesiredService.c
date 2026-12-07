/*
 * XREFs of WaitForDesiredService
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     StartWMsgServer
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_Sl
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD a2, int a3)
{
  DWORD v4; // esi
  SC_HANDLE v6; // rbx
  DWORD v7; // r12d
  DWORD v8; // r14d
  SC_HANDLE v9; // rdi
  SC_HANDLE v10; // rax
  char dwCurrentState; // cl
  DWORD LastError; // esi
  DWORD v13; // eax
  DWORD v14; // eax
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // r9d
  __int64 v19; // [rsp+20h] [rbp-D8h]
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
      {
        v8 = 4;
      }
      v10 = OpenServiceW(v9, lpServiceName, v8);
      v6 = v10;
      if ( !v10 )
      {
        LastError = GetLastError();
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 21;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( !QueryServiceStatus(v10, &ServiceStatus) )
      {
        LastError = GetLastError();
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 22;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( a3 )
      {
        dwCurrentState = ServiceStatus.dwCurrentState;
        if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
        {
          goto LABEL_9;
        }
        if ( !StartServiceW(v6, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 23;
              goto LABEL_75;
            }
            goto LABEL_84;
          }
          v4 = a2;
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 24;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_9:
      if ( (dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
            (const char *)lpServiceName,
            v4);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v13 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v13;
        if ( v13 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 26;
            v17 = v13;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
        }
        v14 = SleepEx(a2, 1);
        LastError = v14;
        if ( !v14 )
        {
          LastError = 1460;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 28;
            v17 = a2;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( v14 != 192 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 29;
            v17 = v14;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 30;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(v19) = pNotifyBuffer.ServiceStatus.dwCurrentState;
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Fu,
              (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
              (const char *)lpServiceName,
              v19);
          }
          goto LABEL_84;
        }
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
      }
      LastError = 0;
      goto LABEL_84;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
    {
      break;
    }
    v4 = a2;
    if ( v7 > a2 )
    {
      LastError = 1460;
      goto LABEL_84;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
        a2);
    }
    Sleep(0x64u);
    v7 += 100;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 19;
LABEL_75:
    v17 = LastError;
LABEL_76:
    WPP_SF_l(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids, v17);
  }
LABEL_84:
  if ( v6 )
  {
    CloseServiceHandle(v6);
  }
  if ( v9 )
  {
    CloseServiceHandle(v9);
  }
  return LastError;
}
