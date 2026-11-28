/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140010E40
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_SS @ 0x14000F970 (WPP_SF_SS.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140011280 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WaitForDesiredService @ 0x14001D940 (WaitForDesiredService.c)
 *     NotifyReportEvent @ 0x140038A9C (NotifyReportEvent.c)
 *     WPP_SF_Sl @ 0x1400399E8 (WPP_SF_Sl.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140091A64 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x1400920BC (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x140092340 (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  unsigned __int64 v8; // r15
  struct _NOTIFICATION_COMPONENT *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  bool v12; // zf
  ULONGLONG TickCount64; // r14
  unsigned int v14; // r8d
  SC_HANDLE v15; // rcx
  const WCHAR *v17; // rsi
  int v18; // eax
  DWORD v19; // esi
  CUser *v20; // rcx
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  int v23; // r8d
  DWORD LastError; // eax
  SC_HANDLE v25; // rax
  struct _NOTIFICATION_CLIENT_DEF *v26; // rcx
  unsigned int v27; // eax
  struct _NOTIFICATION_CLIENT_DEF *v28; // rcx
  unsigned int v29; // eax
  DWORD v30; // eax
  CUser *v31; // r10
  __int64 v32; // rdx
  const wchar_t *v33; // rcx
  unsigned int *v34; // rsi
  __int64 v35; // r9
  struct _NOTIFICATION_COMPONENT **v36; // rax
  unsigned int v37; // [rsp+30h] [rbp-50h] BYREF
  int v38; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v39; // [rsp+38h] [rbp-48h]
  int v40; // [rsp+3Ch] [rbp-44h] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v41; // [rsp+40h] [rbp-40h]
  int v42; // [rsp+48h] [rbp-38h]
  unsigned int *v43; // [rsp+50h] [rbp-30h]
  HANDLE TokenHandle; // [rsp+58h] [rbp-28h] BYREF
  int v45; // [rsp+60h] [rbp-20h]
  int v46; // [rsp+64h] [rbp-1Ch]
  struct _NOTIFICATION_COMPONENT **v47; // [rsp+68h] [rbp-18h] BYREF
  int v48; // [rsp+70h] [rbp-10h]
  int v49; // [rsp+74h] [rbp-Ch]

  v47 = a6;
  v8 = 60000LL;
  v43 = a4;
  v9 = a2;
  v41 = a1;
  v39 = -1;
  v38 = 1;
  v40 = 1;
  v42 = 1;
  if ( !a2 )
    v9 = (struct _NOTIFICATION_COMPONENT *)&unk_1400A5AD8;
  v10 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    TokenHandle = v9;
    v11 = -1LL;
    do
      v12 = *((_WORD *)v9 + ++v11) == 0;
    while ( !v12 );
    v45 = 2 * v11 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&TokenHandle);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v39 = IsServiceExpectedToStart(v41, a2, &v38, &v40);
    if ( v39 == 1 )
      v8 = 600000LL;
  }
  if ( *((_DWORD *)a2 + 150) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
    }
    v17 = (const WCHAR *)*((_QWORD *)a2 + 72);
    TokenHandle = 0LL;
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
      }
      v18 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
      if ( v18 < 0 )
      {
        RtlNtStatusToDosError(v18);
      }
      else
      {
        RevertToSelf();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
        }
        WaitForDesiredService(v17);
        if ( !SetThreadToken(0LL, TokenHandle) )
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              18LL,
              &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
              LastError);
          }
        }
        CloseHandle(TokenHandle);
      }
    }
    else
    {
      WaitForDesiredService(v17);
    }
  }
  v37 = BuildRpcBinding((LPCWCH)a2);
  v14 = v37;
  if ( !v37 )
    goto LABEL_11;
  v19 = 50;
  while ( 1 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        (_DWORD)a2,
        v14);
      v14 = v37;
      v20 = WPP_GLOBAL_Control;
    }
    if ( !a3 )
      break;
    v38 = 0;
    if ( v14 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v8 )
      goto LABEL_93;
    if ( !*((_QWORD *)v41 + 4) )
    {
      v25 = OpenSCManagerW(0LL, 0LL, 1u);
      v26 = v41;
      *((_QWORD *)v41 + 4) = v25;
      if ( !*((_QWORD *)v26 + 4) )
      {
LABEL_71:
        v27 = v39;
        goto LABEL_72;
      }
    }
    v27 = v39;
    if ( v39 == -1 )
      goto LABEL_70;
    if ( v39 == 1 )
    {
      if ( GetTickCount() - *((_DWORD *)a2 + 148) <= 0x1388 )
        goto LABEL_71;
LABEL_70:
      v27 = IsServiceExpectedToStart(v41, a2, &v38, &v40);
      v39 = v27;
    }
LABEL_72:
    if ( !*((_QWORD *)v41 + 4) )
      goto LABEL_88;
    if ( !v27 )
    {
      v38 = 1;
LABEL_93:
      v20 = WPP_GLOBAL_Control;
      v14 = v37;
      break;
    }
    if ( v42 )
    {
      v42 = 0;
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      v29 = WaitForServiceToStart(v28, a2, v8);
      if ( v29 && v29 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v29);
        }
        Sleep(v19);
        v30 = v19 + 50;
        if ( v19 >= 0xFA )
          v30 = v19;
        v19 = v30;
      }
    }
    else
    {
LABEL_88:
      Sleep(v19);
      if ( v19 < 0xFA )
        v19 += 50;
    }
    v37 = BuildRpcBinding((LPCWCH)a2);
    v14 = v37;
    if ( !v37 )
      goto LABEL_11;
  }
  if ( !v14 )
    goto LABEL_11;
  if ( !v40 )
  {
    if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v20 + 2),
        59,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        (_DWORD)a2,
        *((_QWORD *)a2 + 72));
      v14 = v37;
    }
    goto LABEL_11;
  }
  if ( a3 )
    v21 = 2147489651LL;
  else
    v21 = 2147489648LL;
  if ( *((_DWORD *)a2 + 149) )
    v22 = 2;
  else
    v22 = 4;
  ((void (__fastcall *)(_QWORD, __int64, __int64, unsigned int *, int, struct _NOTIFICATION_COMPONENT *))NotifyReportEvent)(
    v22,
    v21,
    4LL,
    &v37,
    1,
    a2);
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        (_DWORD)a2,
        v37);
    }
LABEL_53:
    v14 = v37;
    goto LABEL_54;
  }
  if ( !v38 )
  {
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_118;
    }
    v33 = L"Non-admin";
    if ( v37 != 1753 )
      v33 = L"All";
    WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v23, (_DWORD)a2, v37, (__int64)v33);
LABEL_117:
    v31 = WPP_GLOBAL_Control;
    goto LABEL_118;
  }
  if ( !*((_DWORD *)a2 + 149) )
  {
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_118;
    }
    v32 = 61LL;
LABEL_106:
    WPP_SF_S(*((_QWORD *)v31 + 2), v32, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids);
    goto LABEL_117;
  }
  v31 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v32 = 60LL;
    goto LABEL_106;
  }
LABEL_118:
  if ( !*((_DWORD *)a2 + 149) && v38 )
    goto LABEL_53;
  v34 = v43;
  v35 = *v43;
  if ( (_DWORD)v35 )
  {
    if ( (_DWORD)v35 != 1753 )
      goto LABEL_53;
  }
  if ( v31 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v31 + 28) & 1) != 0 && *((_BYTE *)v31 + 25) >= 4u )
    WPP_SF_ll(*((_QWORD *)v31 + 2), 63LL, &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids, v35, v37);
  v36 = v47;
  v14 = v37;
  *v34 = v37;
  *v36 = a2;
LABEL_54:
  *a5 = v38;
LABEL_11:
  v15 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v15 )
  {
    CloseServiceHandle(v15);
    v14 = v37;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v14;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v47 = (struct _NOTIFICATION_COMPONENT **)a2;
    do
      v12 = *((_WORD *)a2 + ++v10) == 0;
    while ( !v12 );
    v48 = 2 * v10 + 2;
    v49 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v47);
  }
  return v37;
}
