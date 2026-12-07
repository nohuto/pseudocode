/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z
 *     __security_check_cookie
 *     NotifyReportEvent
 *     WaitForDesiredService
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ll
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_SlS
 *     WPP_SF_SS
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  int *v6; // r14
  unsigned __int64 v9; // r12
  struct _NOTIFICATION_COMPONENT *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // zf
  ULONGLONG TickCount64; // r15
  unsigned int v15; // r8d
  SC_HANDLE v16; // rcx
  const WCHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  DWORD v21; // esi
  CUser *v22; // rcx
  DWORD v23; // edx
  WORD v24; // ax
  __int64 v25; // r8
  DWORD LastError; // eax
  SC_HANDLE v27; // rax
  struct _NOTIFICATION_CLIENT_DEF *v28; // rcx
  int v29; // eax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  int v31; // eax
  DWORD v32; // eax
  CUser *v33; // r10
  unsigned __int16 v34; // dx
  const wchar_t *v35; // rcx
  int *v36; // rsi
  int v37; // r9d
  _QWORD *Ptr; // rax
  __int64 v39; // [rsp+20h] [rbp-59h]
  __int64 v40; // [rsp+20h] [rbp-59h]
  unsigned int v41; // [rsp+30h] [rbp-49h] BYREF
  int v42; // [rsp+34h] [rbp-45h] BYREF
  int v43; // [rsp+38h] [rbp-41h]
  int v44; // [rsp+3Ch] [rbp-3Dh] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v45; // [rsp+40h] [rbp-39h]
  int v46; // [rsp+48h] [rbp-31h]
  int *v47; // [rsp+50h] [rbp-29h]
  int *v48; // [rsp+58h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+70h] [rbp-9h] BYREF

  v6 = a5;
  v47 = a5;
  v9 = 60000LL;
  v50.Ptr = (ULONGLONG)a6;
  v10 = a2;
  v48 = (int *)a4;
  v45 = a1;
  v43 = -1;
  v42 = 1;
  v44 = 1;
  v46 = 1;
  if ( !a2 )
  {
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_1400BB8F8;
  }
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    UserData.Ptr = (ULONGLONG)v10;
    v12 = -1LL;
    do
    {
      v13 = *((_WORD *)v10 + ++v12) == 0;
    }
    while ( !v13 );
    UserData.Size = 2 * v12 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, &UserData);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v43 = IsServiceExpectedToStart((SC_HANDLE *)v45, a2, &v42, &v44);
    if ( v43 == 1 )
    {
      v9 = 600000LL;
    }
  }
  if ( !*((_DWORD *)a2 + 150) )
  {
    goto LABEL_10;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      *((const char **)a2 + 72));
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  UserData.Ptr = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, (PHANDLE)&UserData);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
LABEL_33:
    WaitForDesiredService(v18, v9, 1);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, (HANDLE)UserData.Ptr) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
            LastError);
        }
      }
      CloseHandle((HANDLE)UserData.Ptr);
    }
    goto LABEL_36;
  }
  RtlNtStatusToDosError(v20);
LABEL_36:
  v6 = v47;
LABEL_10:
  v41 = BuildRpcBinding(a2);
  v15 = v41;
  if ( !v41 )
  {
    goto LABEL_11;
  }
  v21 = 50;
  while ( 1 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v39) = v15;
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)a2,
        v39);
      v15 = v41;
      v22 = WPP_GLOBAL_Control;
    }
    if ( !a3 )
    {
      break;
    }
    v42 = 0;
    if ( v15 != 1753 )
    {
      break;
    }
    if ( GetTickCount64() - TickCount64 >= v9 )
    {
      goto LABEL_94;
    }
    if ( !*((_QWORD *)v45 + 4) )
    {
      v27 = OpenSCManagerW(0LL, 0LL, 1u);
      v28 = v45;
      *((_QWORD *)v45 + 4) = v27;
      if ( !*((_QWORD *)v28 + 4) )
      {
LABEL_72:
        v29 = v43;
        goto LABEL_73;
      }
    }
    v29 = v43;
    if ( v43 == -1 )
    {
      goto LABEL_71;
    }
    if ( v43 == 1 )
    {
      if ( GetTickCount() - *((_DWORD *)a2 + 148) <= 0x1388 )
      {
        goto LABEL_72;
      }
LABEL_71:
      v29 = IsServiceExpectedToStart((SC_HANDLE *)v45, a2, &v42, &v44);
      v43 = v29;
    }
LABEL_73:
    if ( !*((_QWORD *)v45 + 4) )
    {
      goto LABEL_89;
    }
    if ( !v29 )
    {
      v42 = 1;
LABEL_94:
      v22 = WPP_GLOBAL_Control;
      v15 = v41;
      break;
    }
    if ( v46 )
    {
      v46 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (const char *)a2,
          *((const char **)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, (SC_HANDLE *)a2, v9);
      if ( v31 && v31 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Au,
            (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
            v31);
        }
        Sleep(v21);
        v32 = v21 + 50;
        if ( v21 >= 0xFA )
        {
          v32 = v21;
        }
        v21 = v32;
      }
    }
    else
    {
LABEL_89:
      Sleep(v21);
      if ( v21 < 0xFA )
      {
        v21 += 50;
      }
    }
    v41 = BuildRpcBinding(a2);
    v15 = v41;
    if ( !v41 )
    {
      goto LABEL_11;
    }
  }
  if ( !v15 )
  {
    goto LABEL_11;
  }
  if ( !v44 )
  {
    if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v22 + 2),
        0x3Bu,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)a2,
        *((const char **)a2 + 72));
      v15 = v41;
    }
    goto LABEL_11;
  }
  if ( a3 )
  {
    v23 = -2147477645;
  }
  else
  {
    v23 = -2147477648;
  }
  if ( *((_DWORD *)a2 + 149) )
  {
    v24 = 2;
  }
  else
  {
    v24 = 4;
  }
  NotifyReportEvent(v24, v23, 4LL, &v41, 1u, (__int64)a2);
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v40) = v41;
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (const char *)a2,
        v40);
    }
LABEL_54:
    v15 = v41;
    goto LABEL_55;
  }
  if ( !v42 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_119;
    }
    v35 = L"Non-admin";
    if ( v41 != 1753 )
    {
      v35 = L"All";
    }
    WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"All", v25, (const char *)a2, v41, (const char *)v35);
LABEL_118:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_119;
  }
  if ( !*((_DWORD *)a2 + 149) )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_119;
    }
    v34 = 61;
LABEL_107:
    WPP_SF_S(*((_QWORD *)v33 + 2), v34, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, (const char *)a2);
    goto LABEL_118;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v34 = 60;
    goto LABEL_107;
  }
LABEL_119:
  if ( !*((_DWORD *)a2 + 149) && v42 )
  {
    goto LABEL_54;
  }
  v36 = v48;
  v37 = *v48;
  if ( *v48 )
  {
    if ( v37 != 1753 )
    {
      goto LABEL_54;
    }
  }
  if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 4u )
  {
    LODWORD(v40) = v41;
    WPP_SF_ll(*((_QWORD *)v33 + 2), 0x3Fu, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v37, v40);
  }
  Ptr = (_QWORD *)v50.Ptr;
  v15 = v41;
  *v36 = v41;
  *Ptr = a2;
LABEL_55:
  *v6 = v42;
LABEL_11:
  v16 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v16 )
  {
    CloseServiceHandle(v16);
    v15 = v41;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
  {
    return v15;
  }
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v50.Ptr = (ULONGLONG)a2;
    do
    {
      v13 = *((_WORD *)a2 + ++v11) == 0;
    }
    while ( !v13 );
    v50.Size = 2 * v11 + 2;
    v50.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, &v50);
  }
  return v41;
}
