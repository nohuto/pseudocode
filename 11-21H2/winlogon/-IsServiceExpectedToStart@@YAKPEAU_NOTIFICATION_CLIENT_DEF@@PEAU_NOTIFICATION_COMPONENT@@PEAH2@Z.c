/*
 * XREFs of ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140091A64
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_Sl @ 0x1400399E8 (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     NotifyAllocate @ 0x1400921F4 (NotifyAllocate.c)
 *     WPP_SF_Sll @ 0x140092404 (WPP_SF_Sll.c)
 */

__int64 __fastcall IsServiceExpectedToStart(SC_HANDLE *a1, struct _NOTIFICATION_COMPONENT *a2, int *a3, int *a4)
{
  unsigned int v7; // edi
  SC_HANDLE v8; // rax
  DWORD LastError; // eax
  char v10; // r8
  CUser *v11; // rcx
  int v12; // edx
  char v13; // al
  __int64 v14; // rcx
  _QUERY_SERVICE_CONFIGW *v15; // rax
  _QUERY_SERVICE_CONFIGW *v16; // rsi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF

  v7 = -1;
  *a4 = 1;
  v8 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( !v8 )
  {
    v8 = OpenServiceW(a1[4], *((LPCWSTR *)a2 + 72), 5u);
    *((_QWORD *)a2 + 73) = v8;
    if ( !v8 )
    {
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError == 1060 )
      {
        v7 = 0;
        *a4 = 0;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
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
    v10 = v13;
    v14 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_56:
    WPP_SF_Sl(v14, v12, (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, *((_QWORD *)a2 + 72), v10);
    return v7;
  }
  v15 = (_QUERY_SERVICE_CONFIGW *)NotifyAllocate(pcbBytesNeeded);
  v16 = v15;
  if ( !v15 )
    return v7;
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
      v10 = GetLastError();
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
        WPP_SF_Sll(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, 1084, *((_QWORD *)a2 + 72), 1, 60);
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
          51,
          (_DWORD)WPP_GLOBAL_Control,
          *((_QWORD *)a2 + 72),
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
          52,
          (_DWORD)WPP_GLOBAL_Control,
          *((_QWORD *)a2 + 72),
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
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
    }
    return 0;
  }
  return v7;
}
