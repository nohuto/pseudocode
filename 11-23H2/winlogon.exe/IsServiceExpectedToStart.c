/*
 * XREFs of ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     __security_check_cookie
 *     NotifyAllocate
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_Sll
 */

__int64 __fastcall IsServiceExpectedToStart(SC_HANDLE *a1, struct _NOTIFICATION_COMPONENT *a2, int *a3, int *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  LPCWSTR *v9; // rbx
  DWORD LastError; // r8d
  CUser *v11; // rcx
  unsigned __int16 v12; // dx
  DWORD v13; // eax
  __int64 v14; // rcx
  _QUERY_SERVICE_CONFIGW *v15; // rax
  _QUERY_SERVICE_CONFIGW *v16; // r14
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  *a4 = 1;
  v8 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  v9 = (LPCWSTR *)((char *)a2 + 576);
  if ( !v8 )
  {
    v8 = OpenServiceW(a1[4], *v9, 5u);
    *((_QWORD *)a2 + 73) = v8;
    if ( !v8 )
    {
      LastError = GetLastError();
      if ( LastError == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Du,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (const char *)*v9);
        }
        return v7;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return v7;
      }
      v12 = 46;
      goto LABEL_55;
    }
  }
  QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
  if ( GetLastError() != 122 )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      return v7;
    }
    v13 = GetLastError();
    v12 = 47;
LABEL_17:
    LastError = v13;
    v14 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_56:
    WPP_SF_Sl(v14, v12, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, (const char *)*v9, LastError);
    return v7;
  }
  v15 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v16 = v15;
  if ( !v15 )
  {
    return v7;
  }
  if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v15, pcbBytesNeeded, &pcbBytesNeeded) )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v7;
    }
    v13 = GetLastError();
    v12 = 48;
    goto LABEL_17;
  }
  if ( v16->dwStartType == 2 )
  {
    *((_DWORD *)a2 + 148) = GetTickCount();
    if ( !QueryServiceStatus(*((SC_HANDLE *)a2 + 73), &ServiceStatus) )
    {
      LastError = GetLastError();
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return v7;
      }
      v12 = 53;
LABEL_55:
      v14 = *((_QWORD *)v11 + 2);
      goto LABEL_56;
    }
    if ( ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode == 1084 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, 1084LL, (const char *)*v9, 1, 1084);
      }
      v7 = 0;
      *a4 = 0;
    }
    else if ( ServiceStatus.dwCurrentState == 3
           || ServiceStatus.dwCurrentState == 1 && ServiceStatus.dwWin32ExitCode != 1077 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)WPP_GLOBAL_Control,
          (const char *)*v9,
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      v7 = 0;
      *a3 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_Sll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)WPP_GLOBAL_Control,
          (const char *)*v9,
          ServiceStatus.dwCurrentState,
          ServiceStatus.dwWin32ExitCode);
      }
      return 1;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)*v9);
    }
    return 0;
  }
  return v7;
}
