/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0095BFC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00941B4 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer @ 0x1C0095A14 (McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x1C0096004 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0096178 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009C3F4 (InetDereferenceNlInterfaceAf.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // rsi
  NTSTATUS v6; // r12d
  int v7; // r14d
  char v8; // r13
  char ProcessId; // cl
  int v10; // eax
  unsigned int v11; // edi
  int TcbConnectionParameters; // esi
  int v13; // r8d
  KSPIN_LOCK v14; // rdx
  KIRQL v15; // r14
  _OWORD *v16; // rax
  int v17; // eax
  int v18; // eax
  char v19; // al
  KSPIN_LOCK v21; // rdx
  int v22; // eax
  KSPIN_LOCK v23; // rdx
  int v24; // eax
  KSPIN_LOCK v25; // rax
  unsigned int v26; // r15d
  __int64 v27; // r8
  KSPIN_LOCK v28; // rdx
  __int64 v29; // r8
  KSPIN_LOCK v30; // rax
  KSPIN_LOCK v31; // rdx
  __int64 v32; // r8
  KSPIN_LOCK v33; // rax
  KSPIN_LOCK v34; // rax
  KSPIN_LOCK v35; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int128 v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h]
  _OWORD v46[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[56]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KEVENT Event; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v49; // [rsp+140h] [rbp+40h] BYREF
  struct _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  GUID v51; // [rsp+160h] [rbp+60h] BYREF
  GUID v52; // [rsp+170h] [rbp+70h] BYREF
  GUID v53; // [rsp+180h] [rbp+80h] BYREF

  v45 = a2;
  v4 = a2;
  *(_QWORD *)&v44 = 0LL;
  DWORD2(v44) = 0;
  v43 = 0;
  memset(&Object, 0, sizeof(Object));
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v46, 0, sizeof(v46));
  v7 = 0;
  v8 = 0;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221747 < 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[107]);
    v10 = (*((_DWORD *)SpinLock + 204) >> 5) & 1;
    *(_QWORD *)v51.Data4 = 0LL;
    v40 = *((_DWORD *)SpinLock + 27);
    Timeouta = (PLARGE_INTEGER)SpinLock[4];
    *(_QWORD *)&v51.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v51,
      (__int64)SpinLock,
      (char)Timeouta,
      v40,
      ProcessId,
      v10,
      0,
      0);
  }
  if ( SpinLock[4] )
  {
    v11 = -1073741637;
    goto LABEL_24;
  }
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v11 = 0;
    goto LABEL_24;
  }
  *((_DWORD *)SpinLock + 204) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *((_WORD *)SpinLock + 407) |= 0x10u;
  SpinLock[139] = (KSPIN_LOCK)&Event;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  KeReleaseSpinLock(SpinLock, a3);
  v11 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[114], &v43);
  if ( TcbConnectionParameters < 0 )
  {
    v7 = 1;
LABEL_39:
    v13 = 0;
    v43 = 0;
LABEL_9:
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221747 < 0 )
    {
      v14 = SpinLock[2];
      *(_QWORD *)v53.Data4 = 0LL;
      *(_QWORD *)&v53.Data1 = SpinLock;
      LODWORD(v42) = v6;
      LODWORD(v41) = TcbConnectionParameters;
      LODWORD(v39) = v7;
      LODWORD(Timeout) = v13;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v14 + 24),
        &v53,
        SpinLock,
        Timeout,
        v39,
        v41,
        v42);
    }
    goto LABEL_13;
  }
  v13 = v43;
  if ( !v43 )
    goto LABEL_9;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[114], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v7 = 2;
    goto LABEL_39;
  }
  v21 = SpinLock[114];
  v44 = 0LL;
  v22 = FwpsProxiedEndpointMetadataValueGet(1LL, v21, 0x200000000LL, &v44);
  TcbConnectionParameters = v22;
  if ( v22 < 0 )
  {
    v7 = 3;
    goto LABEL_43;
  }
  if ( v22 == 259 )
  {
    v49.QuadPart = -189000000LL;
    v6 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v49);
    if ( v6 == 258 )
    {
LABEL_55:
      TcbConnectionParameters = -1073741504;
      goto LABEL_43;
    }
    v23 = SpinLock[114];
    v44 = 0LL;
    v24 = FwpsProxiedEndpointMetadataValueGet(1LL, v23, 0x200000000LL, &v44);
    TcbConnectionParameters = v24;
    if ( v24 < 0 || v24 == 259 )
    {
      v7 = 4;
      if ( v24 != 259 )
        goto LABEL_43;
      goto LABEL_55;
    }
  }
  if ( DWORD2(v44) == 2 )
  {
    LOWORD(v46[0]) = 2;
  }
  else
  {
    if ( DWORD2(v44) != 23 )
    {
      v7 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_43;
    }
    LOWORD(v46[0]) = 23;
  }
  v25 = SpinLock[2];
  v26 = 48;
  v27 = 48LL;
  v44 = 0LL;
  if ( *(_WORD *)(v25 + 24) != 2 )
    v27 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[114], v27, 4LL, &v44);
  if ( TcbConnectionParameters >= 0 )
  {
    v28 = SpinLock[114];
    WORD2(v46[2]) = WORD4(v44);
    v29 = 48LL;
    v30 = SpinLock[2];
    v44 = 0LL;
    if ( *(_WORD *)(v30 + 24) != 2 )
      v29 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v28, v29, 7LL, &v44);
    if ( TcbConnectionParameters >= 0 )
    {
      v31 = SpinLock[114];
      v32 = 48LL;
      WORD3(v46[2]) = WORD4(v44);
      v33 = SpinLock[2];
      v44 = 0LL;
      if ( *(_WORD *)(v33 + 24) != 2 )
        v32 = 50LL;
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v31, v32, 2LL, &v44);
      if ( TcbConnectionParameters < 0 )
      {
        v7 = 7;
      }
      else
      {
        if ( LOWORD(v46[0]) == 2 )
          DWORD1(v46[0]) = DWORD2(v44);
        else
          *(_OWORD *)((char *)v46 + 4) = **((_OWORD **)&v44 + 1);
        v34 = SpinLock[2];
        v35 = SpinLock[114];
        v44 = 0LL;
        if ( *(_WORD *)(v34 + 24) != 2 )
          v26 = 50;
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v35, v26, 6LL, &v44);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v46[0]) == 2 )
            DWORD1(v46[1]) = DWORD2(v44);
          else
            *(_OWORD *)((char *)&v46[1] + 4) = **((_OWORD **)&v44 + 1);
        }
        else
        {
          v7 = 8;
        }
      }
    }
    else
    {
      v7 = 6;
    }
  }
  else
  {
    v7 = 5;
  }
LABEL_43:
  v13 = v43;
  if ( !v43 )
    goto LABEL_9;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[114], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v47, 0, sizeof(v47));
    if ( LOWORD(v46[0]) == 2 )
    {
      *(_DWORD *)&v47[4] = DWORD1(v46[0]);
      *(_WORD *)&v47[2] = WORD2(v46[2]);
      *(_DWORD *)&v47[32] = DWORD1(v46[1]);
      *(_WORD *)v47 = 2;
      *(_WORD *)&v47[28] = 2;
    }
    else
    {
      *(_WORD *)&v47[2] = WORD2(v46[2]);
      *(_OWORD *)&v47[8] = *(_OWORD *)((char *)v46 + 4);
      *(_WORD *)v47 = v46[0];
      *(_DWORD *)&v47[24] = 0;
      *(_WORD *)&v47[28] = v46[0];
      *(_OWORD *)&v47[36] = *(_OWORD *)((char *)&v46[1] + 4);
      *(_DWORD *)&v47[52] = 0;
    }
    *(_WORD *)&v47[30] = WORD3(v46[2]);
    v46[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v47, (char *)&v46[3] + 8, &v46[3]);
    if ( TcbConnectionParameters >= 0 )
      v8 = 1;
  }
  v13 = v43;
  if ( !v43 )
    goto LABEL_9;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221747 < 0 )
  {
    *(_QWORD *)v52.Data4 = 0LL;
    LODWORD(v42) = v6;
    LODWORD(v41) = TcbConnectionParameters;
    LODWORD(v39) = v7;
    LODWORD(Timeout) = v43;
    *(_QWORD *)&v52.Data1 = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v46[0]),
      &v52,
      SpinLock,
      Timeout,
      v39,
      v41,
      v42);
  }
LABEL_13:
  v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  *((_WORD *)SpinLock + 407) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v11 = 0;
    goto LABEL_95;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_95:
    v4 = v45;
    goto LABEL_24;
  }
  if ( !v43 && (SpinLock[102] & 0x20) != 0 )
  {
    v11 = -1073741637;
    goto LABEL_95;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v45;
  v16 = v46;
  if ( v43 != 1 )
    v16 = 0LL;
  v17 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v45, 0, (unsigned int)&Object, (__int64)v16);
  v11 = v17;
  if ( v17 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v15);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock);
    v11 = 0;
  }
  else if ( v17 < 0 )
  {
    goto LABEL_24;
  }
  v18 = v11;
  v8 = 0;
  if ( !SpinLock[4] )
    v18 = -1073741637;
  v11 = v18;
LABEL_24:
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221747 < 0 )
  {
    v19 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[107]);
    Timeoutb = (PLARGE_INTEGER)SpinLock[4];
    *(_QWORD *)v51.Data4 = 0LL;
    *(_QWORD *)&v51.Data1 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)&v51,
      (_DWORD)SpinLock,
      (char)Timeoutb,
      v19,
      v11,
      v4);
  }
  if ( v8 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)&v46[3], *((_QWORD *)&v46[3] + 1));
    InetDereferenceAf(*(__int64 *)&v46[3]);
  }
  return v11;
}
