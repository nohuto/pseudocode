/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14000F190
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x14000FA10 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SSS @ 0x14000F090 (WPP_SF_SSS.c)
 *     WPP_SF_SS @ 0x14000F970 (WPP_SF_SS.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_SSD @ 0x140087BDC (WPP_SF_SSD.c)
 */

__int64 __fastcall CallNotificationSubscriber(_QWORD *a1, int a2, _DWORD *a3, __int64 a4, CLIENT_CALL_RETURN a5)
{
  __int64 v6; // r14
  _QWORD *v7; // rsi
  _WORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  CUser *v11; // r10
  CLIENT_CALL_RETURN v12; // rdx
  int v13; // r8d
  __int64 v14; // rax
  unsigned int Pointer; // ebx
  CLIENT_CALL_RETURN v16; // rax
  CLIENT_CALL_RETURN v17; // rax
  __int64 v19; // [rsp+20h] [rbp-168h]
  ULONG SessionId; // [rsp+58h] [rbp-130h]
  CLIENT_CALL_RETURN v21; // [rsp+70h] [rbp-118h] BYREF
  __int64 v22; // [rsp+78h] [rbp-110h]
  _QWORD *v23; // [rsp+80h] [rbp-108h]
  CLIENT_CALL_RETURN v24; // [rsp+88h] [rbp-100h]
  CLIENT_CALL_RETURN v25; // [rsp+90h] [rbp-F8h]
  __int64 v26; // [rsp+A0h] [rbp-E8h]
  CLIENT_CALL_RETURN v27; // [rsp+B0h] [rbp-D8h]
  CLIENT_CALL_RETURN v28; // [rsp+B8h] [rbp-D0h]
  CLIENT_CALL_RETURN v29; // [rsp+C0h] [rbp-C8h]
  CLIENT_CALL_RETURN v30; // [rsp+C8h] [rbp-C0h]
  CLIENT_CALL_RETURN v31; // [rsp+D0h] [rbp-B8h]
  CLIENT_CALL_RETURN v32; // [rsp+D8h] [rbp-B0h]
  CLIENT_CALL_RETURN v33; // [rsp+E0h] [rbp-A8h]
  CLIENT_CALL_RETURN v34; // [rsp+E8h] [rbp-A0h]
  CLIENT_CALL_RETURN v35; // [rsp+F0h] [rbp-98h]
  CLIENT_CALL_RETURN v36; // [rsp+F8h] [rbp-90h]
  CLIENT_CALL_RETURN v37; // [rsp+100h] [rbp-88h]
  _QWORD v38[3]; // [rsp+108h] [rbp-80h] BYREF
  int v39; // [rsp+120h] [rbp-68h]
  int v40; // [rsp+124h] [rbp-64h]
  _QWORD v41[3]; // [rsp+128h] [rbp-60h] BYREF
  int v42; // [rsp+140h] [rbp-48h]
  int v43; // [rsp+144h] [rbp-44h]

  v22 = a4;
  v6 = a2;
  v7 = a1;
  v23 = a1;
  v26 = a4;
  v24.Pointer = a5.Pointer;
  SessionId = NtCurrentPeb()->SessionId;
  v8 = a1;
  LODWORD(v21.Pointer) = a2;
  if ( !a1 )
    v8 = &unk_1400A5AD8;
  if ( g_TraceRegHandle )
  {
    v9 = -1LL;
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Start) )
    {
      v38[0] = &v21;
      v38[1] = 4LL;
      v10 = -1LL;
      do
        ++v10;
      while ( v8[v10] );
      v38[2] = v8;
      v39 = 2 * v10 + 2;
      v40 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    v9 = -1LL;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65,
      (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
      (_DWORD)v7,
      (__int64)off_14009E2D0[v6]);
    v11 = WPP_GLOBAL_Control;
  }
  switch ( (_DWORD)v6 )
  {
    case 3:
      LODWORD(v19) = SessionId;
      v16.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0,
                      0xBu,
                      0LL,
                      v7[70],
                      v19,
                      dword_1400CB514,
                      *a3,
                      v22).Pointer;
      v37.Pointer = v16.Pointer;
LABEL_25:
      Pointer = (unsigned int)v16.Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 2:
      v12.Pointer = v24.Pointer;
      v25.Pointer = v24.Pointer;
      v13 = 0;
      if ( v24.Simple )
      {
        while ( 1 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( *(_WORD *)(v12.Simple + 2 * v14) );
          ++v13;
          if ( !(_DWORD)v14 )
            break;
          v13 += v14;
          v12.Simple += 2LL * (unsigned int)(v14 + 1);
          v25.Pointer = v12.Pointer;
        }
      }
      LODWORD(v19) = SessionId;
      v36.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0,
                      4u,
                      0LL,
                      v7[70],
                      v19,
                      dword_1400CB514,
                      v22,
                      v13,
                      v24.Simple).Pointer;
      Pointer = (unsigned int)v36.Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 0xC:
      LODWORD(v19) = SessionId;
      v35.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 0xDu, 0LL, v7[70], v19).Pointer;
      Pointer = (unsigned int)v35.Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    default:
      switch ( (int)v6 )
      {
        case 0:
          LODWORD(v19) = SessionId;
          v17.Pointer = NdrClientCall3(
                          (MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0,
                          1u,
                          0LL,
                          v7[70],
                          v19,
                          dword_1400CB514,
                          v22).Pointer;
          Pointer = (unsigned int)v17.Pointer;
          v24.Pointer = v17.Pointer;
          v11 = WPP_GLOBAL_Control;
          break;
        case 1:
          LODWORD(v19) = SessionId;
          v21.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 0xCu, 0LL, v7[70], v19).Pointer;
          Pointer = (unsigned int)v21.Pointer;
          v11 = WPP_GLOBAL_Control;
          break;
        case 4:
          LODWORD(v19) = SessionId;
          v28.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 5u, 0LL, v7[70], v19).Pointer;
          Pointer = (unsigned int)v28.Pointer;
          v11 = WPP_GLOBAL_Control;
          break;
        case 5:
          LODWORD(v19) = SessionId;
          v29.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 6u, 0LL, v7[70], v19).Pointer;
          Pointer = (unsigned int)v29.Pointer;
          v11 = WPP_GLOBAL_Control;
          break;
        case 6:
          LODWORD(v19) = SessionId;
          v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 7u, 0LL, v7[70], v19).Pointer;
          v30.Pointer = v16.Pointer;
          goto LABEL_25;
        case 7:
          LODWORD(v19) = SessionId;
          v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 8u, 0LL, v7[70], v19).Pointer;
          v31.Pointer = v16.Pointer;
          goto LABEL_25;
        case 8:
          LODWORD(v19) = SessionId;
          v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 9u, 0LL, v7[70], v19).Pointer;
          v32.Pointer = v16.Pointer;
          goto LABEL_25;
        case 9:
          LODWORD(v19) = SessionId;
          v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 0xAu, 0LL, v7[70], v19).Pointer;
          v33.Pointer = v16.Pointer;
          goto LABEL_25;
        case 10:
          LODWORD(v19) = SessionId;
          LODWORD(v16.Pointer) = (unsigned int)NdrClientCall3(
                                                 (MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0,
                                                 2u,
                                                 0LL,
                                                 v7[70],
                                                 v19).Pointer;
          goto LABEL_25;
        case 11:
          LODWORD(v19) = SessionId;
          v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 3u, 0LL, v7[70], v19).Pointer;
          v27.Pointer = v16.Pointer;
          goto LABEL_25;
        case 13:
          LODWORD(v19) = SessionId;
          v34.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E2A0, 0xEu, 0LL, v7[70], v19).Pointer;
          Pointer = (unsigned int)v34.Pointer;
          v11 = WPP_GLOBAL_Control;
          break;
        default:
          Pointer = 0;
          break;
      }
      break;
  }
  if ( Pointer )
  {
    if ( Pointer == 997 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v11 + 2),
          68,
          (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
          (_DWORD)v7,
          (__int64)off_14009E2D0[(int)v6],
          v22);
    }
    else if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
    {
      WPP_SF_SSD(
        *((_QWORD *)v11 + 2),
        69,
        (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
        (_DWORD)v7,
        (__int64)off_14009E2D0[(int)v6],
        Pointer);
    }
  }
  else if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v11 + 2),
      67,
      (unsigned int)&WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
      (_DWORD)v7,
      (__int64)off_14009E2D0[(int)v6]);
  }
  LODWORD(v21.Pointer) = v6;
  if ( !v7 )
    v7 = &unk_1400A5AD8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop) )
  {
    v41[0] = &v21;
    v41[1] = 4LL;
    v41[2] = v7;
    do
      ++v9;
    while ( *((_WORD *)v7 + v9) );
    v42 = 2 * v9 + 2;
    v43 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v41);
  }
  return Pointer;
}
