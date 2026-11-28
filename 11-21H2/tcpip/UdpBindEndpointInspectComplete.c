/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C00573C0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x1C00C7248 (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0144B38 (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rsi
  char v5; // r13
  KIRQL v6; // al
  int v7; // r14d
  ADDRESS_FAMILY v8; // r15
  __int64 v9; // rcx
  int v10; // edx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  KIRQL v18; // [rsp+50h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-58h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 20);
    if ( (v13 & 1) != 0 )
    {
      v5 = 1;
      v13 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v13 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 166) = 0;
    *(_WORD *)(v2 + 160) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 32);
    P[4] = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v6 = KfRaiseIrql(2u);
      v18 = v6;
      if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v7 = *(_DWORD *)(v2 + 20) & 0x20;
        if ( v7 )
          v8 = 23;
        else
          v8 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        v9 = *(_QWORD *)(v2 + 40);
        v20[1] = 0LL;
        v20[0] = v2;
        PsGetProcessStartKey(v9);
        LOBYTE(v10) = v7 != 0;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 32), v10, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 160));
        v11 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qpqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v12,
          (unsigned int)v20,
          v11,
          v12);
        v6 = v18;
      }
      KeLowerIrql(v6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 320), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v2 + 72));
    InetReleasePort(*CompartmentContext);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v15 = P[4];
  if ( v15 )
    InetDereferenceLocalAddressAf(P[5], v15);
  v16 = P[5];
  if ( v16 && v16 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v16);
  v17 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17 + 200);
    }
    else
    {
      *(_QWORD *)(v17 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v17 + 200);
    }
  }
  ExFreePoolWithTag(P, 0x57456455u);
}
