/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0059F20
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00ADF3C (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0134B14 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int16 v6; // si
  int v7; // edx
  KIRQL v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  ADDRESS_FAMILY v16; // bp
  __int16 v17; // r9
  __int64 v18; // r8
  UCHAR v19; // al
  __int64 v20; // r8
  PERESOURCE *CompartmentContext; // rax
  _QWORD v22[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-50h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 12);
    if ( (v12 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v12 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v12 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 24);
    P[4] = 0LL;
    if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v14 = *(_QWORD *)(v2 + 24);
      v15 = *(_DWORD *)(v2 + 12) & 8;
      if ( v15 )
        v16 = 23;
      else
        v16 = *(_WORD *)(v14 + 24);
      v22[1] = 0LL;
      v17 = *(_WORD *)(v2 + 106);
      v18 = *(_QWORD *)(v2 + 88);
      LOBYTE(v7) = v15 != 0;
      v22[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v14, v7, v18, v17);
      v19 = SOCKADDR_SIZE(v16);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v22,
        v2,
        v19,
        v20,
        0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v8);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 248), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C02117B4 && (byte_1C0219086 & 8) != 0 )
    {
      v23[1] = 0LL;
      v23[0] = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v23,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 96),
      *(_QWORD *)(v2 + 88),
      *(unsigned __int16 *)(v2 + 106),
      v2 + 160);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v9 = P[4];
  if ( v9 )
    InetDereferenceLocalAddressAf(P[5], v9);
  v10 = P[5];
  if ( v10 && v10 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v10);
  v11 = P[1];
  if ( !*(_DWORD *)(v11 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
  {
    v13 = (_QWORD *)(v11 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v13);
    }
    else
    {
      *v13 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v13);
    }
  }
  ExFreePoolWithTag(P, 0x57456354u);
}
