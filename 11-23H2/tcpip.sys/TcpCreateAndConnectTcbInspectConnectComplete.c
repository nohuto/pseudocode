/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete
 * Callers:
 *     TcpContinueCreateAndConnect
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpQueryMicrosecondCount
 *     TcpShutdownTcb
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(PKSPIN_LOCK SpinLock, signed int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r9
  KIRQL v7; // r12
  char v8; // dl
  KSPIN_LOCK v9; // rcx
  int v10; // r8d
  ADDRESS_FAMILY v11; // bx
  char v12; // r14
  ADDRESS_FAMILY v13; // r13
  char *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rsi
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK v22; // rcx
  int v23; // r10d
  ADDRESS_FAMILY v24; // bx
  ADDRESS_FAMILY v25; // r13
  char v26; // si
  char *v27; // rax
  __int64 *v28; // rdi
  __int64 v29; // r14
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  KSPIN_LOCK v33; // rcx
  char v34; // dl
  KSPIN_LOCK v35; // rcx
  unsigned int v36; // edx
  char v37; // r8
  unsigned int v38; // r8d
  _QWORD *v39; // r9
  _QWORD *i; // rdx
  _QWORD *v41; // rcx
  PKSPIN_LOCK v42; // r15
  __int64 v43; // rax
  PKSPIN_LOCK *v44; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v46; // r9d
  unsigned __int64 v47; // r8
  _OWORD *ErrorLogEntry; // rax
  unsigned __int128 v49; // [rsp+50h] [rbp-20h] BYREF

  if ( dword_1C021B774
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v49 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (const GUID *)&v49,
      SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock, a2, 0, 9u);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb(SpinLock, 0LL);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (SpinLock[102] & 0x20) != 0 )
  {
    goto LABEL_4;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = SpinLock[3];
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
      && (unk_1C0222701 & 4) != 0 )
    {
      v9 = SpinLock[2];
      v10 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v10 )
      {
        v11 = 23;
      }
      else
      {
        v11 = *(_WORD *)(v9 + 24);
      }
      v12 = v10 != 0;
      v13 = v11;
      v14 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v9 + 24),
              v10 != 0,
              1,
              *(const IN_ADDR **)(v6 + 16),
              *(SCOPE_ID *)(v6 + 8),
              *((_WORD *)SpinLock + 57));
      v15 = (__int64 *)SpinLock[3];
      v16 = (__int64)v14;
      v49 = (unsigned __int64)SpinLock;
      v17 = SOCKADDR_SIZE(v11);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v12, *v15, *((_WORD *)SpinLock + 56));
      v18 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
        (const GUID *)&v49,
        v18,
        v19,
        v17,
        v16,
        (char)v15);
    }
LABEL_31:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_4:
    TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
    return;
  }
  v20 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v21 = SpinLock[86];
    TcpCreateAndConnectTcbRateLimitDepth = v20 + 1;
    *(_BYTE *)(v21 + 83) = 1;
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
      && (unk_1C0222701 & 4) != 0 )
    {
      v22 = SpinLock[2];
      v23 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v23 )
      {
        v24 = 23;
      }
      else
      {
        v24 = *(_WORD *)(v22 + 24);
      }
      v25 = v24;
      v26 = v23 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v22 + 24),
              v23 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      v28 = (__int64 *)SpinLock[3];
      v29 = (__int64)v27;
      v49 = (unsigned __int64)SpinLock;
      v30 = SOCKADDR_SIZE(v24);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v26, *v28, *((_WORD *)SpinLock + 56));
      v31 = SOCKADDR_SIZE(v25);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_PASS_RATE_LIMIT,
        (const GUID *)&v49,
        v31,
        v32,
        v30,
        v29,
        (char)v28);
    }
    goto LABEL_31;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0) )
  {
    v49 = 0LL;
    if ( (unk_1C0222701 & 4) != 0 )
    {
      v49 = (unsigned __int64)SpinLock;
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SECURITY_RATE_LIMIT,
        (const GUID *)&v49,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
    }
  }
  v33 = SpinLock[3];
  v34 = 0;
  while ( v33 )
  {
    v34 ^= v33;
    v33 >>= 8;
  }
  v35 = SpinLock[107];
  v36 = v34 & 0x3F;
  v37 = 0;
  while ( v35 )
  {
    v37 ^= v35;
    v35 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v38 = v37 & 0x3F;
  v39 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v36;
  for ( i = (_QWORD *)*v39; i != v39; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == SpinLock[3] )
    {
      break;
    }
  }
  v41 = (_QWORD *)i[1];
  *v41 = SpinLock + 11;
  i[1] = SpinLock + 11;
  SpinLock[11] = (KSPIN_LOCK)i;
  SpinLock[12] = (KSPIN_LOCK)v41;
  v42 = SpinLock + 23;
  v43 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v38;
  v44 = *(PKSPIN_LOCK **)(v43 + 8);
  if ( *v44 != (PKSPIN_LOCK)v43 )
  {
    __fastfail(3u);
  }
  *v42 = v43;
  v42[1] = (KSPIN_LOCK)v44;
  *v44 = v42;
  *(_QWORD *)(v43 + 8) = v42;
  if ( DWORD2(SecurityRod) != 1 )
  {
    goto LABEL_56;
  }
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v46 = 2073600000;
  v47 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
  {
    v46 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  }
  if ( TcpCreateAndConnectTcbRateLimitLogTickCount
    && (int)v47 - TcpCreateAndConnectTcbRateLimitLogTickCount >= 0
    && (int)v47 - TcpCreateAndConnectTcbRateLimitLogTickCount - v46 < 0 )
  {
LABEL_56:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
  }
  else
  {
    TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpCreateAndConnectTcbRateLimitLogs;
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479422;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
}
