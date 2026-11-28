/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C004BE00
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetReleasePort @ 0x1C00AC1E8 (InetReleasePort.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x1C00D29EC (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0157188 (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rsi
  char v5; // bl
  KIRQL v6; // r12
  int v7; // r14d
  ADDRESS_FAMILY v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp-58h] BYREF

  v2 = P[1];
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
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
      if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v7 = *(_DWORD *)(v2 + 20) & 0x20;
        if ( v7 )
          v8 = 23;
        else
          v8 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        v9 = *(_QWORD *)(v2 + 40);
        v19[1] = 0LL;
        v19[0] = v2;
        PsGetProcessStartKey(v9);
        LOBYTE(v10) = v7 != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v2 + 32),
          v10,
          *(_QWORD *)(v2 + 96),
          *(unsigned __int16 *)(v2 + 160));
        v11 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qpqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v12,
          (unsigned int)v19,
          v11,
          v12);
        v5 = 0;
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
    InetDereferenceAf();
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
