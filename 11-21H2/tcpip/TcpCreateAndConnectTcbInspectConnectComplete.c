/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C01354D0 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(unsigned __int64 SpinLock, int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r8
  KIRQL v7; // r13
  char v8; // cl
  KSPIN_LOCK v9; // rcx
  int v10; // r10d
  ADDRESS_FAMILY v11; // r12
  bool v12; // r14
  char *v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // rsi
  UCHAR v16; // al
  int v17; // edx
  int v18; // ebx
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // edx
  KSPIN_LOCK v22; // rax
  KSPIN_LOCK v23; // rcx
  int v24; // r10d
  ADDRESS_FAMILY v25; // r12
  bool v26; // si
  char *v27; // rax
  __int64 *v28; // rdi
  __int64 v29; // r14
  UCHAR v30; // al
  int v31; // edx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  KSPIN_LOCK v35; // rcx
  char v36; // dl
  KSPIN_LOCK v37; // rcx
  unsigned int v38; // edx
  char v39; // r8
  unsigned int v40; // r8d
  _QWORD *v41; // r9
  _QWORD *i; // rdx
  _QWORD *v43; // rcx
  PKSPIN_LOCK v44; // r15
  __int64 v45; // rax
  PKSPIN_LOCK *v46; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v48; // r9d
  unsigned __int64 v49; // r8
  _OWORD *ErrorLogEntry; // rax
  __int128 v51; // [rsp+50h] [rbp-20h] BYREF

  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(SpinLock + 710) & 0x80) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v51 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)&v51,
      SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (*(_DWORD *)(SpinLock + 712) & 0x20) != 0 )
    goto LABEL_7;
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = *(_QWORD *)(SpinLock + 24);
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SpinLock + 710) & 0x80) != 0)
      && (byte_1C0219081 & 4) != 0 )
    {
      v9 = *(_QWORD *)(SpinLock + 16);
      v10 = *(_DWORD *)(SpinLock + 116) & 0x10;
      if ( v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v12 = v10 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v9 + 24),
              v10 != 0,
              1,
              *(_QWORD *)(v6 + 16),
              *(_DWORD *)(v6 + 8),
              *(_WORD *)(SpinLock + 114));
      v14 = *(__int64 **)(SpinLock + 24);
      v15 = (__int64)v13;
      v51 = SpinLock;
      v16 = SOCKADDR_SIZE(v11);
      LOBYTE(v17) = v12;
      v18 = v16;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(SpinLock + 16), v17, *v14, *(_WORD *)(SpinLock + 112));
      v19 = SOCKADDR_SIZE(v11);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
        (unsigned int)&v51,
        v19,
        v20,
        v18,
        v15,
        (char)v14);
    }
LABEL_31:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_7:
    TcpCreateAndConnectTcbRateLimitComplete((PKSPIN_LOCK)SpinLock);
    return;
  }
  v21 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v22 = *(_QWORD *)(SpinLock + 584);
    TcpCreateAndConnectTcbRateLimitDepth = v21 + 1;
    *(_BYTE *)(v22 + 83) = 1;
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SpinLock + 710) & 0x80) != 0)
      && (byte_1C0219081 & 4) != 0 )
    {
      v23 = *(_QWORD *)(SpinLock + 16);
      v24 = *(_DWORD *)(SpinLock + 116) & 0x10;
      if ( v24 )
        v25 = 23;
      else
        v25 = *(_WORD *)(v23 + 24);
      v26 = v24 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v23 + 24),
              v24 != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
              *(_WORD *)(SpinLock + 114));
      v28 = *(__int64 **)(SpinLock + 24);
      v29 = (__int64)v27;
      v51 = SpinLock;
      v30 = SOCKADDR_SIZE(v25);
      LOBYTE(v31) = v26;
      v32 = v30;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(SpinLock + 16), v31, *v28, *(_WORD *)(SpinLock + 112));
      v33 = SOCKADDR_SIZE(v25);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
        (unsigned int)&v51,
        v33,
        v34,
        v32,
        v29,
        (char)v28);
    }
    goto LABEL_31;
  }
  v35 = *(_QWORD *)(SpinLock + 24);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(SpinLock + 710) & 0x80) != 0) )
  {
    v51 = 0LL;
    v35 = v6;
    if ( (byte_1C0219081 & 4) != 0 )
    {
      v51 = SpinLock;
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)&v51,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
      v35 = *(_QWORD *)(SpinLock + 24);
    }
  }
  v36 = 0;
  while ( v35 )
  {
    v36 ^= v35;
    v35 >>= 8;
  }
  v37 = *(_QWORD *)(SpinLock + 752);
  v38 = v36 & 0x3F;
  v39 = 0;
  while ( v37 )
  {
    v39 ^= v37;
    v37 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v40 = v39 & 0x3F;
  v41 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v38;
  for ( i = (_QWORD *)*v41; i != v41; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == *(_QWORD *)(SpinLock + 24) )
      break;
  }
  v43 = (_QWORD *)i[1];
  *v43 = SpinLock + 88;
  i[1] = SpinLock + 88;
  *(_QWORD *)(SpinLock + 88) = i;
  *(_QWORD *)(SpinLock + 96) = v43;
  v44 = (PKSPIN_LOCK)(SpinLock + 176);
  v45 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v40;
  v46 = *(PKSPIN_LOCK **)(v45 + 8);
  if ( *v46 != (PKSPIN_LOCK)v45 )
    __fastfail(3u);
  *v44 = v45;
  v44[1] = (KSPIN_LOCK)v46;
  *v46 = v44;
  *(_QWORD *)(v45 + 8) = v44;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_56;
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v48 = 2073600000;
  v49 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v48 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( TcpCreateAndConnectTcbRateLimitLogTickCount
    && (int)v49 - TcpCreateAndConnectTcbRateLimitLogTickCount >= 0
    && (int)v49 - TcpCreateAndConnectTcbRateLimitLogTickCount - v48 < 0 )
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
