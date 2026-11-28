/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C00A52EC (InetDereferenceNlInterfaceAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C01349BC (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer @ 0x1C0134D9C (McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // rsi
  unsigned int v6; // r15d
  char v7; // r12
  char v8; // r14
  char v9; // r13
  unsigned int v10; // edi
  int TcbConnectionParameters; // esi
  char v12; // r8
  KIRQL v13; // r14
  _OWORD *v14; // rax
  int v15; // eax
  int v16; // eax
  char ProcessId; // cl
  int v19; // eax
  KSPIN_LOCK v20; // rdx
  int v21; // eax
  NTSTATUS v22; // eax
  KSPIN_LOCK v23; // rdx
  int v24; // eax
  KSPIN_LOCK v25; // rax
  __int64 v26; // r8
  KSPIN_LOCK v27; // rdx
  __int64 v28; // r8
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // rdx
  __int64 v31; // r8
  KSPIN_LOCK v32; // rax
  KSPIN_LOCK v33; // rax
  KSPIN_LOCK v34; // rdx
  int v35; // eax
  char v36; // r10
  char *v37; // r9
  char *v38; // r11
  KSPIN_LOCK v39; // rdx
  _DWORD **v40; // rcx
  __int64 v41; // r9
  __int64 v42; // r11
  int v43; // r10d
  _QWORD *v44; // rax
  char v45; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  char v48; // [rsp+28h] [rbp-D8h]
  int v49; // [rsp+40h] [rbp-C0h]
  char v50; // [rsp+70h] [rbp-90h]
  char v51; // [rsp+78h] [rbp-88h]
  int v52; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h]
  _OWORD v55[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v56[56]; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  LARGE_INTEGER v58; // [rsp+130h] [rbp+30h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  PKSPIN_LOCK v60; // [rsp+150h] [rbp+50h] BYREF
  __int64 v61; // [rsp+158h] [rbp+58h]
  _QWORD v62[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v63[2]; // [rsp+170h] [rbp+70h] BYREF

  v54 = a2;
  v4 = a2;
  *(_QWORD *)&v53 = 0LL;
  DWORD2(v53) = 0;
  LOBYTE(v6) = 0;
  v52 = 0;
  memset(&Object, 0, sizeof(Object));
  v7 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v55, 0, sizeof(v55));
  v8 = 0;
  v9 = 0;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219087 < 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[94]);
    v19 = (*((_DWORD *)SpinLock + 178) >> 5) & 1;
    v61 = 0LL;
    v48 = *((_DWORD *)SpinLock + 27);
    Timeout = (PLARGE_INTEGER)SpinLock[4];
    v60 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (unsigned int)&v60,
      (_DWORD)SpinLock,
      (char)Timeout,
      v48,
      ProcessId,
      v19,
      0,
      0);
  }
  if ( SpinLock[4] )
  {
    v10 = -1073741637;
    goto LABEL_23;
  }
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v10 = 0;
    goto LABEL_23;
  }
  *((_DWORD *)SpinLock + 178) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *((_WORD *)SpinLock + 355) |= 0x10u;
  SpinLock[135] = (KSPIN_LOCK)&Event;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  KeReleaseSpinLock(SpinLock, a3);
  v10 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[101], &v52);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 1;
LABEL_38:
    v12 = 0;
    v52 = 0;
LABEL_9:
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219087 < 0 )
    {
      v39 = SpinLock[2];
      if ( *(_WORD *)(v39 + 24) == 2 )
      {
        v40 = (_DWORD **)SpinLock[3];
        v41 = 0LL;
        v42 = 0LL;
        v43 = *v40[2];
        v6 = ***((_DWORD ***)*v40 + 2);
      }
      else
      {
        v44 = (_QWORD *)SpinLock[3];
        LOBYTE(v43) = 0;
        v41 = v44[2];
        v42 = **(_QWORD **)(*v44 + 16LL);
      }
      v63[1] = 0LL;
      v51 = __ROR2__(*((_WORD *)SpinLock + 57), 8);
      v50 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
      v63[0] = SpinLock;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v39 + 24),
        (unsigned int)v63,
        (_DWORD)SpinLock,
        v12,
        v8,
        TcbConnectionParameters,
        v7,
        v49,
        v6,
        v42,
        *(_WORD *)(v39 + 24),
        v43,
        v41,
        v50,
        v51);
    }
    goto LABEL_12;
  }
  v12 = v52;
  if ( !v52 )
    goto LABEL_9;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[101], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 2;
    goto LABEL_38;
  }
  v20 = SpinLock[101];
  v53 = 0LL;
  v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, &v53);
  TcbConnectionParameters = v21;
  if ( v21 < 0 )
  {
    v8 = 3;
    goto LABEL_42;
  }
  if ( v21 == 259 )
  {
    v58.QuadPart = -189000000LL;
    v22 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v58);
    v7 = v22;
    if ( v22 == 258 )
    {
LABEL_54:
      TcbConnectionParameters = -1073741504;
      goto LABEL_42;
    }
    v23 = SpinLock[101];
    v53 = 0LL;
    v24 = FwpsProxiedEndpointMetadataValueGet(1LL, v23, 0x200000000LL, &v53);
    TcbConnectionParameters = v24;
    if ( v24 < 0 || v24 == 259 )
    {
      v8 = 4;
      if ( v24 != 259 )
        goto LABEL_42;
      goto LABEL_54;
    }
  }
  if ( DWORD2(v53) == 2 )
  {
    LOWORD(v55[0]) = 2;
  }
  else
  {
    if ( DWORD2(v53) != 23 )
    {
      v8 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_42;
    }
    LOWORD(v55[0]) = 23;
  }
  v25 = SpinLock[2];
  v6 = 48;
  v26 = 48LL;
  v53 = 0LL;
  if ( *(_WORD *)(v25 + 24) != 2 )
    v26 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[101], v26, 4LL, &v53);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 5;
LABEL_62:
    LOBYTE(v6) = 0;
    goto LABEL_42;
  }
  v27 = SpinLock[101];
  WORD2(v55[2]) = WORD4(v53);
  v28 = 48LL;
  v29 = SpinLock[2];
  v53 = 0LL;
  if ( *(_WORD *)(v29 + 24) != 2 )
    v28 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 7LL, &v53);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 6;
    goto LABEL_62;
  }
  v30 = SpinLock[101];
  v31 = 48LL;
  WORD3(v55[2]) = WORD4(v53);
  v32 = SpinLock[2];
  v53 = 0LL;
  if ( *(_WORD *)(v32 + 24) != 2 )
    v31 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v30, v31, 2LL, &v53);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 7;
    goto LABEL_62;
  }
  if ( LOWORD(v55[0]) == 2 )
    DWORD1(v55[0]) = DWORD2(v53);
  else
    *(_OWORD *)((char *)v55 + 4) = **((_OWORD **)&v53 + 1);
  v33 = SpinLock[2];
  v34 = SpinLock[101];
  v53 = 0LL;
  if ( *(_WORD *)(v33 + 24) != 2 )
    v6 = 50;
  v35 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v34, v6, 6LL, &v53);
  LOBYTE(v6) = 0;
  TcbConnectionParameters = v35;
  if ( v35 >= 0 )
  {
    if ( LOWORD(v55[0]) == 2 )
      DWORD1(v55[1]) = DWORD2(v53);
    else
      *(_OWORD *)((char *)&v55[1] + 4) = **((_OWORD **)&v53 + 1);
  }
  else
  {
    v8 = 8;
  }
LABEL_42:
  v12 = v52;
  if ( !v52 )
    goto LABEL_9;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[101], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v56, 0, sizeof(v56));
    if ( LOWORD(v55[0]) == 2 )
    {
      *(_DWORD *)&v56[4] = DWORD1(v55[0]);
      *(_WORD *)&v56[2] = WORD2(v55[2]);
      *(_DWORD *)&v56[32] = DWORD1(v55[1]);
      *(_WORD *)v56 = 2;
      *(_WORD *)&v56[28] = 2;
    }
    else
    {
      *(_WORD *)&v56[2] = WORD2(v55[2]);
      *(_OWORD *)&v56[8] = *(_OWORD *)((char *)v55 + 4);
      *(_WORD *)v56 = v55[0];
      *(_DWORD *)&v56[24] = 0;
      *(_WORD *)&v56[28] = v55[0];
      *(_OWORD *)&v56[36] = *(_OWORD *)((char *)&v55[1] + 4);
      *(_DWORD *)&v56[52] = 0;
    }
    *(_WORD *)&v56[30] = WORD3(v55[2]);
    v55[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v56, (char *)&v55[3] + 8, &v55[3]);
    if ( TcbConnectionParameters >= 0 )
      v9 = 1;
  }
  v12 = v52;
  if ( !v52 )
    goto LABEL_9;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219087 < 0 )
  {
    if ( LOWORD(v55[0]) == 2 )
    {
      v36 = BYTE4(v55[1]);
      v37 = 0LL;
      v38 = 0LL;
      LOBYTE(v6) = BYTE4(v55[0]);
    }
    else
    {
      v37 = (char *)&v55[1] + 4;
      v36 = 0;
      v38 = (char *)v55 + 4;
    }
    v62[1] = 0LL;
    v62[0] = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v55[0]),
      (unsigned int)v62,
      (_DWORD)SpinLock,
      v52,
      v8,
      TcbConnectionParameters,
      v7,
      v49,
      v6,
      (__int64)v38,
      v55[0],
      v36,
      (__int64)v37,
      __ROR2__(WORD2(v55[2]), 8),
      __ROR2__(WORD3(v55[2]), 8));
  }
LABEL_12:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb(SpinLock);
  *((_WORD *)SpinLock + 355) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v10 = 0;
    goto LABEL_102;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_102:
    v4 = v54;
    goto LABEL_23;
  }
  if ( !v52 && (SpinLock[89] & 0x20) != 0 )
  {
    v10 = -1073741637;
    goto LABEL_102;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v54;
  v14 = v55;
  if ( v52 != 1 )
    v14 = 0LL;
  v15 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v54, 0, (unsigned int)&Object, (__int64)v14);
  v10 = v15;
  if ( v15 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb(SpinLock);
    v10 = 0;
  }
  else if ( v15 < 0 )
  {
    goto LABEL_23;
  }
  v16 = v10;
  v9 = 0;
  if ( !SpinLock[4] )
    v16 = -1073741637;
  v10 = v16;
LABEL_23:
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219087 < 0 )
  {
    v45 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[94]);
    Timeouta = (PLARGE_INTEGER)SpinLock[4];
    v61 = 0LL;
    v60 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)&v60,
      (_DWORD)SpinLock,
      (char)Timeouta,
      v45,
      v10,
      v4);
  }
  if ( v9 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)&v55[3], *((_QWORD *)&v55[3] + 1));
    InetDereferenceAf(*(_QWORD *)&v55[3]);
  }
  return v10;
}
