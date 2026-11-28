/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0069A70
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00AC11C (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00AC1E8 (InetReleasePort.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0146C5C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int16 v6; // bp
  KIRQL v7; // al
  __int64 v8; // rdx
  KIRQL v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  ADDRESS_FAMILY v16; // si
  __int64 v17; // r9
  bool v18; // zf
  __int64 v19; // r8
  __int64 v20; // rcx
  UCHAR v21; // al
  __int64 v22; // r8
  int v23; // ecx
  PERESOURCE *CompartmentContext; // rax
  _QWORD v25[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-50h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  v8 = 0LL;
  v9 = v7;
  if ( a2 < 0 )
  {
    v23 = *(_DWORD *)(v2 + 12);
    v10 = (_QWORD *)(v2 + 88);
    if ( (v23 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v23 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v23 & 0xFFFFFFF7;
    *v10 = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 24);
    P[4] = 0LL;
    if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 12) & 8) != 0 )
        v16 = 23;
      else
        v16 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      v17 = *(unsigned __int16 *)(v2 + 106);
      v18 = (*(_DWORD *)(v2 + 12) & 8) == 0;
      v19 = *(_QWORD *)(v2 + 88);
      v20 = *(_QWORD *)(v2 + 24);
      v25[1] = 0LL;
      LOBYTE(v8) = !v18;
      v25[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v20, v8, v19, v17);
      v21 = SOCKADDR_SIZE(v16);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE_V1,
        (unsigned int)v25,
        v2,
        v21,
        v22,
        0);
    }
    v10 = (_QWORD *)(v2 + 88);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v9);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 248), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C021A774 && (byte_1C0221746 & 8) != 0 )
    {
      v26[1] = 0LL;
      v26[0] = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v26,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 96),
      *v10,
      *(unsigned __int16 *)(v2 + 106),
      v2 + 160);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v11 = P[4];
  if ( v11 )
    InetDereferenceLocalAddressAf(P[5], v11);
  v12 = P[5];
  if ( v12 && v12 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v12);
  v13 = P[1];
  if ( !*(_DWORD *)(v13 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
  {
    v14 = (_QWORD *)(v13 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v14);
    }
    else
    {
      *v14 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v14, v15);
    }
  }
  ExFreePoolWithTag(P, 0x57456354u);
}
