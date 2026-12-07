/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     McTemplateK0ppqqj_EtwWriteTransfer
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer
 *     memset
 *     TcpDereferenceTcb
 *     TcpGetTcbConnectionParameters
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, _OWORD *a2, KIRQL a3)
{
  _OWORD *v4; // rsi
  NTSTATUS v6; // r12d
  int v7; // r14d
  char v8; // r13
  unsigned int ProcessId; // ecx
  int v10; // eax
  unsigned int v11; // edi
  int TcbConnectionParameters; // esi
  int v13; // r8d
  KSPIN_LOCK v14; // rdx
  KIRQL v15; // r14
  _OWORD *v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  KSPIN_LOCK v24; // rax
  unsigned int v25; // r15d
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  KSPIN_LOCK v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  KSPIN_LOCK v32; // rax
  KSPIN_LOCK v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  int v44; // [rsp+80h] [rbp-80h] BYREF
  __int128 v45; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v46; // [rsp+A0h] [rbp-60h]
  _OWORD v47[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v48[56]; // [rsp+F0h] [rbp-10h] BYREF
  _KEVENT Event; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v50; // [rsp+140h] [rbp+40h] BYREF
  _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  GUID v52; // [rsp+160h] [rbp+60h] BYREF
  GUID v53; // [rsp+170h] [rbp+70h] BYREF
  GUID v54; // [rsp+180h] [rbp+80h] BYREF

  v46 = a2;
  v4 = a2;
  *(_QWORD *)&v45 = 0LL;
  DWORD2(v45) = 0;
  v44 = 0;
  memset(&Object, 0, sizeof(Object));
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v47, 0, sizeof(v47));
  v7 = 0;
  v8 = 0;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222707 < 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
    v10 = (*((_DWORD *)SpinLock + 204) >> 5) & 1;
    *(_QWORD *)v52.Data4 = 0LL;
    v41 = *((_DWORD *)SpinLock + 27);
    Timeouta = (PLARGE_INTEGER)SpinLock[4];
    *(_QWORD *)&v52.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v52,
      SpinLock,
      Timeouta,
      v41,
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
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[114], (__int64)&v44);
  if ( TcbConnectionParameters < 0 )
  {
    v7 = 1;
LABEL_39:
    v13 = 0;
    v44 = 0;
LABEL_9:
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222707 < 0 )
    {
      v14 = SpinLock[2];
      *(_QWORD *)v54.Data4 = 0LL;
      *(_QWORD *)&v54.Data1 = SpinLock;
      LODWORD(v43) = v6;
      LODWORD(v42) = TcbConnectionParameters;
      LODWORD(v40) = v7;
      LODWORD(Timeout) = v13;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v14 + 24),
        &v54,
        SpinLock,
        Timeout,
        v40,
        v42,
        v43);
    }
    goto LABEL_13;
  }
  v13 = v44;
  if ( !v44 )
  {
    goto LABEL_9;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[114], (__int64)&Event);
  if ( TcbConnectionParameters < 0 )
  {
    v7 = 2;
    goto LABEL_39;
  }
  v20 = SpinLock[114];
  v45 = 0LL;
  v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, (__int64)&v45);
  TcbConnectionParameters = v21;
  if ( v21 < 0 )
  {
    v7 = 3;
    goto LABEL_43;
  }
  if ( v21 == 259 )
  {
    v50.QuadPart = -189000000LL;
    v6 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v50);
    if ( v6 == STATUS_TIMEOUT )
    {
LABEL_55:
      TcbConnectionParameters = -1073741504;
      goto LABEL_43;
    }
    v22 = SpinLock[114];
    v45 = 0LL;
    v23 = FwpsProxiedEndpointMetadataValueGet(1LL, v22, 0x200000000LL, (__int64)&v45);
    TcbConnectionParameters = v23;
    if ( v23 < 0 || v23 == 259 )
    {
      v7 = 4;
      if ( v23 != 259 )
      {
        goto LABEL_43;
      }
      goto LABEL_55;
    }
  }
  if ( DWORD2(v45) == 2 )
  {
    LOWORD(v47[0]) = 2;
  }
  else
  {
    if ( DWORD2(v45) != 23 )
    {
      v7 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_43;
    }
    LOWORD(v47[0]) = 23;
  }
  v24 = SpinLock[2];
  v25 = 48;
  v26 = 48LL;
  v45 = 0LL;
  if ( *(_WORD *)(v24 + 24) != 2 )
  {
    v26 = 50LL;
  }
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[114], v26, 4LL, (__int64)&v45);
  if ( TcbConnectionParameters >= 0 )
  {
    v27 = SpinLock[114];
    WORD2(v47[2]) = WORD4(v45);
    v28 = 48LL;
    v29 = SpinLock[2];
    v45 = 0LL;
    if ( *(_WORD *)(v29 + 24) != 2 )
    {
      v28 = 50LL;
    }
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 7LL, (__int64)&v45);
    if ( TcbConnectionParameters >= 0 )
    {
      v30 = SpinLock[114];
      v31 = 48LL;
      WORD3(v47[2]) = WORD4(v45);
      v32 = SpinLock[2];
      v45 = 0LL;
      if ( *(_WORD *)(v32 + 24) != 2 )
      {
        v31 = 50LL;
      }
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v30, v31, 2LL, (__int64)&v45);
      if ( TcbConnectionParameters < 0 )
      {
        v7 = 7;
      }
      else
      {
        if ( LOWORD(v47[0]) == 2 )
        {
          DWORD1(v47[0]) = DWORD2(v45);
        }
        else
        {
          *(_OWORD *)((char *)v47 + 4) = **((_OWORD **)&v45 + 1);
        }
        v33 = SpinLock[2];
        v34 = SpinLock[114];
        v45 = 0LL;
        if ( *(_WORD *)(v33 + 24) != 2 )
        {
          v25 = 50;
        }
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v34, v25, 6LL, (__int64)&v45);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v47[0]) == 2 )
          {
            DWORD1(v47[1]) = DWORD2(v45);
          }
          else
          {
            *(_OWORD *)((char *)&v47[1] + 4) = **((_OWORD **)&v45 + 1);
          }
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
  v13 = v44;
  if ( !v44 )
  {
    goto LABEL_9;
  }
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[114], (__int64)&Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v48, 0, sizeof(v48));
    if ( LOWORD(v47[0]) == 2 )
    {
      *(_DWORD *)&v48[4] = DWORD1(v47[0]);
      *(_WORD *)&v48[2] = WORD2(v47[2]);
      *(_DWORD *)&v48[32] = DWORD1(v47[1]);
      *(_WORD *)v48 = 2;
      *(_WORD *)&v48[28] = 2;
    }
    else
    {
      *(_WORD *)&v48[2] = WORD2(v47[2]);
      *(_OWORD *)&v48[8] = *(_OWORD *)((char *)v47 + 4);
      *(_WORD *)v48 = v47[0];
      *(_DWORD *)&v48[24] = 0;
      *(_WORD *)&v48[28] = v47[0];
      *(_OWORD *)&v48[36] = *(_OWORD *)((char *)&v47[1] + 4);
      *(_DWORD *)&v48[52] = 0;
    }
    *(_WORD *)&v48[30] = WORD3(v47[2]);
    v47[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters((__int64)v48, (_QWORD *)&v47[3] + 1, &v47[3]);
    if ( TcbConnectionParameters >= 0 )
    {
      v8 = 1;
    }
  }
  v13 = v44;
  if ( !v44 )
  {
    goto LABEL_9;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222707 < 0 )
  {
    *(_QWORD *)v53.Data4 = 0LL;
    LODWORD(v43) = v6;
    LODWORD(v42) = TcbConnectionParameters;
    LODWORD(v40) = v7;
    LODWORD(Timeout) = v44;
    *(_QWORD *)&v53.Data1 = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v47[0]),
      &v53,
      SpinLock,
      Timeout,
      v40,
      v42,
      v43);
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
    v4 = v46;
    goto LABEL_24;
  }
  if ( !v44 && (SpinLock[102] & 0x20) != 0 )
  {
    v11 = -1073741637;
    goto LABEL_95;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v46;
  v16 = v47;
  if ( v44 != 1 )
  {
    v16 = 0LL;
  }
  v17 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v46, 0, (__int64)&Object, v16);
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
  {
    v18 = -1073741637;
  }
  v11 = v18;
LABEL_24:
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222707 < 0 )
  {
    LODWORD(v42) = v11;
    LODWORD(v40) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
    Timeoutb = (PLARGE_INTEGER)SpinLock[4];
    *(_QWORD *)v52.Data4 = 0LL;
    *(_QWORD *)&v52.Data1 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v52,
      SpinLock,
      Timeoutb,
      v40,
      v42,
      v4);
  }
  if ( v8 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v47[3], *((void **)&v47[3] + 1));
    InetDereferenceAf(*(__int64 *)&v47[3], v35, v36);
  }
  return v11;
}
