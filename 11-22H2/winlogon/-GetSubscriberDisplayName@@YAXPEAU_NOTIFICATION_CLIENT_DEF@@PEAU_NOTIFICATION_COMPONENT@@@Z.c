/*
 * XREFs of ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A3E0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016900 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x140016860 (WPP_SF_SS.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     WPP_SF_Sl @ 0x14003DD8C (WPP_SF_Sl.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_SSD @ 0x14009E338 (WPP_SF_SSD.c)
 *     NotifyFree @ 0x1400A880C (NotifyFree.c)
 */

void __fastcall GetSubscriberDisplayName(struct _NOTIFICATION_CLIENT_DEF *a1, struct _NOTIFICATION_COMPONENT *a2)
{
  _QUERY_SERVICE_CONFIGW *v4; // rsi
  int v5; // r14d
  WCHAR *v6; // r15
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rax
  DWORD v9; // ebx
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v11; // rax
  LPWSTR lpDisplayName; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  WCHAR *v15; // r8
  __int64 v16; // r10
  WCHAR v17; // r9
  char LastError; // al
  int v19; // edx
  SC_HANDLE v20; // rcx
  HANDLE v21; // rax
  DWORD v22; // [rsp+28h] [rbp-60h]
  DWORD pcbBytesNeeded; // [rsp+A0h] [rbp+18h] BYREF
  _QUERY_SERVICE_CONFIGW *v24; // [rsp+A8h] [rbp+20h]

  v4 = 0LL;
  v24 = 0LL;
  v5 = 0;
  v6 = (WCHAR *)((char *)a2 + 34);
  if ( !*((_WORD *)a2 + 17) )
  {
    if ( _wcsicmp(*((const wchar_t **)a2 + 72), L"System-LSM") )
    {
      v7 = (SC_HANDLE)*((_QWORD *)a2 + 73);
      if ( !v7 )
      {
        v8 = (SC_HANDLE)*((_QWORD *)a1 + 4);
        if ( !v8 )
        {
          v8 = OpenSCManagerW(0LL, 0LL, 1u);
          *((_QWORD *)a1 + 4) = v8;
          if ( !v8 )
          {
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_33;
            }
            LastError = GetLastError();
            v19 = 72;
            goto LABEL_32;
          }
        }
        v7 = OpenServiceW(v8, *((LPCWSTR *)a2 + 72), 5u);
        *((_QWORD *)a2 + 73) = v7;
        if ( !v7 )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_33;
          }
          LastError = GetLastError();
          v19 = 73;
          goto LABEL_32;
        }
      }
      QueryServiceConfigW(v7, 0LL, 0, &pcbBytesNeeded);
      if ( GetLastError() != 122 )
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        LastError = GetLastError();
        v19 = 74;
        goto LABEL_32;
      }
      v9 = pcbBytesNeeded;
      ProcessHeap = GetProcessHeap();
      v11 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 8u, v9);
      v4 = v11;
      v24 = v11;
      if ( v11 )
      {
        if ( !QueryServiceConfigW(*((SC_HANDLE *)a2 + 73), v11, pcbBytesNeeded, &pcbBytesNeeded) )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_33;
          }
          LastError = GetLastError();
          v19 = 75;
LABEL_32:
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v19,
            (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (_DWORD)a2,
            LastError);
LABEL_33:
          v5 = 1;
          goto LABEL_49;
        }
        lpDisplayName = v4->lpDisplayName;
        v13 = 2147483646LL;
        v14 = 257LL;
        v15 = v6;
        v16 = 0LL;
        while ( v14 )
        {
          if ( !v13 )
            goto LABEL_14;
          v17 = *lpDisplayName;
          if ( !*lpDisplayName )
            goto LABEL_14;
          ++lpDisplayName;
          *v15++ = v17;
          --v14;
          --v13;
          ++v16;
        }
        --v15;
LABEL_14:
        *v15 = 0;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76LL,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (__int64)a2,
            (__int64)v6);
        }
      }
      else
      {
        v5 = 1;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70LL,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (__int64)a2,
          *((_QWORD *)a2 + 72));
      }
      if ( !LoadStringW(0LL, 0x771u, v6, 257) )
      {
        v5 = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v22 = GetLastError();
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            71,
            (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72),
            v22,
            1);
        }
      }
    }
  }
LABEL_49:
  if ( v4 )
  {
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v4);
  }
  v20 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v20 )
  {
    CloseServiceHandle(v20);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( v5 )
  {
    StringCchCopyW((unsigned __int16 *)v6, 0x101uLL, (const unsigned __int16 *)a2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    }
  }
}
