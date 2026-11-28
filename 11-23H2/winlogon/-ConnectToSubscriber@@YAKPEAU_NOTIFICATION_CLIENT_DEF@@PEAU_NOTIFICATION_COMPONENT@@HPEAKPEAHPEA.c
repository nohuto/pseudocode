/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400196D0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x140016870 (WPP_SF_SS.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140019B10 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WaitForDesiredService @ 0x14001B8C0 (WaitForDesiredService.c)
 *     NotifyReportEvent @ 0x140038D08 (NotifyReportEvent.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     WPP_SF_Sl @ 0x14003DEBC (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x1400A9194 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x1400A97DC (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x1400A9A60 (WPP_SF_SlS.c)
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
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  int v25; // r8d
  DWORD LastError; // eax
  SC_HANDLE v27; // rax
  struct _NOTIFICATION_CLIENT_DEF *v28; // rcx
  unsigned int v29; // eax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  unsigned int v31; // eax
  DWORD v32; // eax
  CUser *v33; // r10
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  unsigned int *v36; // rsi
  __int64 v37; // r9
  struct _NOTIFICATION_COMPONENT **v38; // rax
  __int64 v39; // [rsp+20h] [rbp-59h]
  unsigned int v40; // [rsp+30h] [rbp-49h] BYREF
  int v41; // [rsp+34h] [rbp-45h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-41h]
  int v43; // [rsp+3Ch] [rbp-3Dh] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v44; // [rsp+40h] [rbp-39h]
  int v45; // [rsp+48h] [rbp-31h]
  int *v46; // [rsp+50h] [rbp-29h]
  unsigned int *v47; // [rsp+58h] [rbp-21h]
  HANDLE TokenHandle; // [rsp+60h] [rbp-19h] BYREF
  int v49; // [rsp+68h] [rbp-11h]
  int v50; // [rsp+6Ch] [rbp-Dh]
  struct _NOTIFICATION_COMPONENT **v51; // [rsp+70h] [rbp-9h] BYREF
  int v52; // [rsp+78h] [rbp-1h]
  int v53; // [rsp+7Ch] [rbp+3h]

  v6 = a5;
  v46 = a5;
  v9 = 60000LL;
  v51 = a6;
  v10 = a2;
  v47 = a4;
  v44 = a1;
  v42 = -1;
  v41 = 1;
  v43 = 1;
  v45 = 1;
  if ( !a2 )
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_1400BB8F8;
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    TokenHandle = v10;
    v12 = -1LL;
    do
      v13 = *((_WORD *)v10 + ++v12) == 0;
    while ( !v13 );
    v49 = 2 * v12 + 2;
    v50 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&TokenHandle);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v42 = IsServiceExpectedToStart(v44, a2, &v41, &v43);
    if ( v42 == 1 )
      v9 = 600000LL;
  }
  if ( !*((_DWORD *)a2 + 150) )
    goto LABEL_10;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_33;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
LABEL_33:
    WaitForDesiredService(v18);
    if ( v19 )
    {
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
    goto LABEL_36;
  }
  RtlNtStatusToDosError(v20);
LABEL_36:
  v6 = v46;
LABEL_10:
  v40 = BuildRpcBinding((LPCWCH)a2);
  v15 = v40;
  if ( !v40 )
    goto LABEL_11;
  v21 = 50;
  while ( 1 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (_DWORD)a2,
        v15);
      v15 = v40;
      v22 = WPP_GLOBAL_Control;
    }
    if ( !a3 )
      break;
    v41 = 0;
    if ( v15 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v9 )
      goto LABEL_94;
    if ( !*((_QWORD *)v44 + 4) )
    {
      v27 = OpenSCManagerW(0LL, 0LL, 1u);
      v28 = v44;
      *((_QWORD *)v44 + 4) = v27;
      if ( !*((_QWORD *)v28 + 4) )
      {
LABEL_72:
        v29 = v42;
        goto LABEL_73;
      }
    }
    v29 = v42;
    if ( v42 == -1 )
      goto LABEL_71;
    if ( v42 == 1 )
    {
      if ( GetTickCount() - *((_DWORD *)a2 + 148) <= 0x1388 )
        goto LABEL_72;
LABEL_71:
      v29 = IsServiceExpectedToStart(v44, a2, &v41, &v43);
      v42 = v29;
    }
LABEL_73:
    if ( !*((_QWORD *)v44 + 4) )
      goto LABEL_89;
    if ( !v29 )
    {
      v41 = 1;
LABEL_94:
      v22 = WPP_GLOBAL_Control;
      v15 = v40;
      break;
    }
    if ( v45 )
    {
      v45 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57LL,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (__int64)a2,
          *((_QWORD *)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, a2, v9);
      if ( v31 && v31 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v31);
        }
        Sleep(v21);
        v32 = v21 + 50;
        if ( v21 >= 0xFA )
          v32 = v21;
        v21 = v32;
      }
    }
    else
    {
LABEL_89:
      Sleep(v21);
      if ( v21 < 0xFA )
        v21 += 50;
    }
    v40 = BuildRpcBinding((LPCWCH)a2);
    v15 = v40;
    if ( !v40 )
      goto LABEL_11;
  }
  if ( !v15 )
    goto LABEL_11;
  if ( !v43 )
  {
    if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v22 + 2),
        59LL,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (__int64)a2,
        *((_QWORD *)a2 + 72));
      v15 = v40;
    }
    goto LABEL_11;
  }
  if ( a3 )
    v23 = 2147489651LL;
  else
    v23 = 2147489648LL;
  if ( *((_DWORD *)a2 + 149) )
    v24 = 2;
  else
    v24 = 4;
  ((void (__fastcall *)(_QWORD, __int64, __int64, unsigned int *, int, struct _NOTIFICATION_COMPONENT *))NotifyReportEvent)(
    v24,
    v23,
    4LL,
    &v40,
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
        (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (_DWORD)a2,
        v40);
    }
LABEL_54:
    v15 = v40;
    goto LABEL_55;
  }
  if ( !v41 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_119;
    }
    v35 = L"Non-admin";
    if ( v40 != 1753 )
      v35 = L"All";
    WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v25, (_DWORD)a2, v40, (__int64)v35);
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
    v34 = 61LL;
LABEL_107:
    WPP_SF_S(*((_QWORD *)v33 + 2), v34, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids);
    goto LABEL_118;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v34 = 60LL;
    goto LABEL_107;
  }
LABEL_119:
  if ( !*((_DWORD *)a2 + 149) && v41 )
    goto LABEL_54;
  v36 = v47;
  v37 = *v47;
  if ( (_DWORD)v37 )
  {
    if ( (_DWORD)v37 != 1753 )
      goto LABEL_54;
  }
  if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 4u )
  {
    LODWORD(v39) = v40;
    WPP_SF_ll(*((_QWORD *)v33 + 2), 63LL, &WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v37, v39);
  }
  v38 = v51;
  v15 = v40;
  *v36 = v40;
  *v38 = a2;
LABEL_55:
  *v6 = v41;
LABEL_11:
  v16 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v16 )
  {
    CloseServiceHandle(v16);
    v15 = v40;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v15;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v51 = (struct _NOTIFICATION_COMPONENT **)a2;
    do
      v13 = *((_WORD *)a2 + ++v11) == 0;
    while ( !v13 );
    v52 = 2 * v11 + 2;
    v53 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  }
  return v40;
}
