/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r9
  KIRQL v7; // r12
  char v8; // dl
  KSPIN_LOCK v9; // rcx
  int v10; // r8d
  ADDRESS_FAMILY v11; // bx
  int v12; // edx
  bool v13; // r14
  ADDRESS_FAMILY v14; // r13
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rsi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK v25; // rcx
  int v26; // r10d
  ADDRESS_FAMILY v27; // bx
  KSPIN_LOCK v28; // rdx
  ADDRESS_FAMILY v29; // r13
  bool v30; // si
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rax
  _QWORD *v34; // rdi
  __int64 v35; // r14
  UCHAR v36; // al
  __int64 v37; // rdx
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // rdx
  KSPIN_LOCK v41; // rcx
  char v42; // dl
  KSPIN_LOCK v43; // rcx
  unsigned int v44; // edx
  char v45; // r8
  unsigned int v46; // r8d
  _QWORD *v47; // r9
  _QWORD *i; // rdx
  _QWORD *v49; // rcx
  PKSPIN_LOCK v50; // r15
  __int64 v51; // rax
  PKSPIN_LOCK *v52; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v54; // r9d
  unsigned __int64 v55; // r8
  _OWORD *ErrorLogEntry; // rax
  __int128 v57; // [rsp+50h] [rbp-20h] BYREF

  if ( dword_1C021A774
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v57 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)&v57,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb((unsigned int *)SpinLock, a2, 0, 9);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (SpinLock[102] & 0x20) != 0 )
    goto LABEL_4;
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = SpinLock[3];
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( dword_1C021A774
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
      && (byte_1C0221741 & 4) != 0 )
    {
      v9 = SpinLock[2];
      v10 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v12 = *((unsigned __int16 *)SpinLock + 57);
      v13 = v10 != 0;
      v14 = v11;
      LOBYTE(v12) = v10 != 0;
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v9 + 24),
              v12,
              1,
              *(_QWORD *)(v6 + 16),
              *(_DWORD *)(v6 + 8),
              *((_WORD *)SpinLock + 57));
      v16 = (_QWORD *)SpinLock[3];
      v17 = v15;
      v57 = (unsigned __int64)SpinLock;
      v18 = SOCKADDR_SIZE(v11);
      LOBYTE(v19) = v13;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v19, *v16, *((unsigned __int16 *)SpinLock + 56));
      v21 = SOCKADDR_SIZE(v14);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
        (unsigned int)&v57,
        v21,
        v22,
        v20,
        v17,
        (char)v16);
    }
LABEL_31:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_4:
    TcpCreateAndConnectTcbRateLimitComplete((unsigned int *)SpinLock);
    return;
  }
  v23 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v24 = SpinLock[86];
    TcpCreateAndConnectTcbRateLimitDepth = v23 + 1;
    *(_BYTE *)(v24 + 83) = 1;
    if ( dword_1C021A774
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
      && (byte_1C0221741 & 4) != 0 )
    {
      v25 = SpinLock[2];
      v26 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v26 )
        v27 = 23;
      else
        v27 = *(_WORD *)(v25 + 24);
      v28 = SpinLock[3];
      v29 = v27;
      v30 = v26 != 0;
      v31 = *(_DWORD *)(v28 + 8);
      v32 = *(_QWORD *)(v28 + 16);
      LOBYTE(v28) = v26 != 0;
      v33 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v25 + 24),
              v28,
              1,
              v32,
              v31,
              *((_WORD *)SpinLock + 57));
      v34 = (_QWORD *)SpinLock[3];
      v35 = v33;
      v57 = (unsigned __int64)SpinLock;
      v36 = SOCKADDR_SIZE(v27);
      LOBYTE(v37) = v30;
      v38 = v36;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v37, *v34, *((unsigned __int16 *)SpinLock + 56));
      v39 = SOCKADDR_SIZE(v29);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
        (unsigned int)&v57,
        v39,
        v40,
        v38,
        v35,
        (char)v34);
    }
    goto LABEL_31;
  }
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0) )
  {
    v57 = 0LL;
    if ( (byte_1C0221741 & 4) != 0 )
    {
      v57 = (unsigned __int64)SpinLock;
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)&v57,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
    }
  }
  v41 = SpinLock[3];
  v42 = 0;
  while ( v41 )
  {
    v42 ^= v41;
    v41 >>= 8;
  }
  v43 = SpinLock[107];
  v44 = v42 & 0x3F;
  v45 = 0;
  while ( v43 )
  {
    v45 ^= v43;
    v43 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v46 = v45 & 0x3F;
  v47 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v44;
  for ( i = (_QWORD *)*v47; i != v47; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == SpinLock[3] )
      break;
  }
  v49 = (_QWORD *)i[1];
  *v49 = SpinLock + 11;
  i[1] = SpinLock + 11;
  SpinLock[11] = (KSPIN_LOCK)i;
  SpinLock[12] = (KSPIN_LOCK)v49;
  v50 = SpinLock + 23;
  v51 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v46;
  v52 = *(PKSPIN_LOCK **)(v51 + 8);
  if ( *v52 != (PKSPIN_LOCK)v51 )
    __fastfail(3u);
  *v50 = v51;
  v50[1] = (KSPIN_LOCK)v52;
  *v52 = v50;
  *(_QWORD *)(v51 + 8) = v50;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_56;
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v54 = 2073600000;
  v55 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v54 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( TcpCreateAndConnectTcbRateLimitLogTickCount
    && (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount >= 0
    && (int)v55 - TcpCreateAndConnectTcbRateLimitLogTickCount - v54 < 0 )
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
