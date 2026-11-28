/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140016090
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x140016870 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x14003DFBC (WPP_SF_SSS.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WPP_SF_SSD @ 0x14009F478 (WPP_SF_SSD.c)
 */

__int64 __fastcall CallNotificationSubscriber(_QWORD *a1, int a2, _DWORD *a3, __int64 a4, CLIENT_CALL_RETURN a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rsi
  _WORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  CUser *v10; // r10
  CLIENT_CALL_RETURN v11; // rdx
  int v12; // r8d
  __int64 v13; // rax
  CLIENT_CALL_RETURN v14; // rax
  unsigned int Pointer; // ebx
  CLIENT_CALL_RETURN v16; // rax
  __int64 v18; // [rsp+20h] [rbp-168h]
  ULONG SessionId; // [rsp+58h] [rbp-130h]
  CLIENT_CALL_RETURN v20; // [rsp+70h] [rbp-118h] BYREF
  __int64 v21; // [rsp+78h] [rbp-110h]
  _DWORD *Simple; // [rsp+80h] [rbp-108h]
  _QWORD *v23; // [rsp+88h] [rbp-100h]
  CLIENT_CALL_RETURN v24; // [rsp+90h] [rbp-F8h]
  CLIENT_CALL_RETURN v25; // [rsp+98h] [rbp-F0h]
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
  _QWORD v37[3]; // [rsp+100h] [rbp-88h] BYREF
  int v38; // [rsp+118h] [rbp-70h]
  int v39; // [rsp+11Ch] [rbp-6Ch]
  _QWORD v40[3]; // [rsp+120h] [rbp-68h] BYREF
  int v41; // [rsp+138h] [rbp-50h]
  int v42; // [rsp+13Ch] [rbp-4Ch]

  v21 = a4;
  Simple = a3;
  v5 = a2;
  v6 = a1;
  v23 = a1;
  v26 = a4;
  v24.Pointer = a5.Pointer;
  SessionId = NtCurrentPeb()->SessionId;
  v7 = a1;
  LODWORD(v20.Pointer) = a2;
  if ( !a1 )
    v7 = &unk_1400BB8F8;
  if ( g_TraceRegHandle )
  {
    v8 = -1LL;
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Start) )
    {
      v37[0] = &v20;
      v37[1] = 4LL;
      v9 = -1LL;
      do
        ++v9;
      while ( v7[v9] );
      v37[2] = v7;
      v38 = 2 * v9 + 2;
      v39 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  else
  {
    v8 = -1LL;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65,
      (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (_DWORD)v6,
      (__int64)off_1400B4050[v5]);
    v10 = WPP_GLOBAL_Control;
  }
  switch ( (_DWORD)v5 )
  {
    case 2:
      v11.Pointer = v24.Pointer;
      v25.Pointer = v24.Pointer;
      v12 = 0;
      if ( v24.Simple )
      {
        while ( 1 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)(v11.Simple + 2 * v13) );
          ++v12;
          if ( !(_DWORD)v13 )
            break;
          v12 += v13;
          v11.Simple += 2LL * (unsigned int)(v13 + 1);
          v25.Pointer = v11.Pointer;
        }
      }
      LODWORD(v18) = SessionId;
      v14.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020,
                      4u,
                      0LL,
                      v6[70],
                      v18,
                      dword_1400E35D8,
                      *Simple,
                      v21,
                      v12,
                      v24.Simple).Pointer;
      v36.Pointer = v14.Pointer;
LABEL_19:
      Pointer = (unsigned int)v14.Pointer;
      v10 = WPP_GLOBAL_Control;
      break;
    case 0xC:
      LODWORD(v18) = SessionId;
      v35.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 0xDu, 0LL, v6[70], v18).Pointer;
      Pointer = (unsigned int)v35.Pointer;
      v10 = WPP_GLOBAL_Control;
      break;
    case 3:
      LODWORD(v18) = SessionId;
      v34.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020,
                      0xBu,
                      0LL,
                      v6[70],
                      v18,
                      dword_1400E35D8,
                      *Simple,
                      v21).Pointer;
      Pointer = (unsigned int)v34.Pointer;
      v10 = WPP_GLOBAL_Control;
      break;
    default:
      if ( (_DWORD)v5 )
      {
        switch ( (int)v5 )
        {
          case 1:
            LODWORD(v18) = SessionId;
            v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 0xCu, 0LL, v6[70], v18).Pointer;
            Pointer = (unsigned int)v16.Pointer;
            v24.Pointer = v16.Pointer;
            v10 = WPP_GLOBAL_Control;
            break;
          case 4:
            LODWORD(v18) = SessionId;
            Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 5u, 0LL, v6[70], v18).Pointer;
            v10 = WPP_GLOBAL_Control;
            break;
          case 5:
            LODWORD(v18) = SessionId;
            v27.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 6u, 0LL, v6[70], v18).Pointer;
            Pointer = (unsigned int)v27.Pointer;
            v10 = WPP_GLOBAL_Control;
            break;
          case 6:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 7u, 0LL, v6[70], v18).Pointer;
            v28.Pointer = v14.Pointer;
            goto LABEL_19;
          case 7:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 8u, 0LL, v6[70], v18).Pointer;
            v29.Pointer = v14.Pointer;
            goto LABEL_19;
          case 8:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 9u, 0LL, v6[70], v18).Pointer;
            v30.Pointer = v14.Pointer;
            goto LABEL_19;
          case 9:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 0xAu, 0LL, v6[70], v18).Pointer;
            v31.Pointer = v14.Pointer;
            goto LABEL_19;
          case 10:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 2u, 0LL, v6[70], v18).Pointer;
            Simple = (_DWORD *)v14.Simple;
            goto LABEL_19;
          case 11:
            LODWORD(v18) = SessionId;
            v14.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 3u, 0LL, v6[70], v18).Pointer;
            v20.Pointer = v14.Pointer;
            goto LABEL_19;
          case 13:
            LODWORD(v18) = SessionId;
            v32.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020, 0xEu, 0LL, v6[70], v18).Pointer;
            Pointer = (unsigned int)v32.Pointer;
            v10 = WPP_GLOBAL_Control;
            break;
          default:
            Pointer = 0;
            break;
        }
      }
      else
      {
        LODWORD(v18) = SessionId;
        v33.Pointer = NdrClientCall3(
                        (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4020,
                        1u,
                        0LL,
                        v6[70],
                        v18,
                        dword_1400E35D8,
                        v21).Pointer;
        Pointer = (unsigned int)v33.Pointer;
        v10 = WPP_GLOBAL_Control;
      }
      break;
  }
  if ( Pointer )
  {
    if ( Pointer == 997 )
    {
      if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v10 + 2),
          68,
          (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (_DWORD)v6,
          (__int64)off_1400B4050[(int)v5],
          v21);
    }
    else if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    {
      WPP_SF_SSD(
        *((_QWORD *)v10 + 2),
        69,
        (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        (_DWORD)v6,
        (__int64)off_1400B4050[(int)v5],
        Pointer);
    }
  }
  else if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v10 + 2),
      67,
      (unsigned int)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
      (_DWORD)v6,
      (__int64)off_1400B4050[(int)v5]);
  }
  LODWORD(v20.Pointer) = v5;
  if ( !v6 )
    v6 = &unk_1400BB8F8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop) )
  {
    v40[0] = &v20;
    v40[1] = 4LL;
    v40[2] = v6;
    do
      ++v8;
    while ( *((_WORD *)v6 + v8) );
    v41 = 2 * v8 + 2;
    v42 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v40);
  }
  return Pointer;
}
