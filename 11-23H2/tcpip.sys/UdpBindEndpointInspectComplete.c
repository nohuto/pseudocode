/*
 * XREFs of UdpBindEndpointInspectComplete
 * Callers:
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     UdpCheckAndDeplumbWakePattern
 *     UdpCleanupEndpointWorkQueueRoutine
 */

void __fastcall UdpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rsi
  char v5; // bl
  __int16 v6; // di
  KIRQL v7; // r12
  int v8; // r14d
  ADDRESS_FAMILY v9; // r15
  unsigned __int8 ProcessId; // al
  _KPROCESS *v11; // rcx
  char v12; // di
  char ProcessStartKey; // bl
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+28h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-70h] BYREF
  GUID v26; // [rsp+70h] [rbp-58h] BYREF

  v2 = P[1];
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v16 = *(_DWORD *)(v2 + 20);
    if ( (v16 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 160);
      v5 = 1;
      v16 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v16 & 0xFFFFFFDF;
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
      v7 = KfRaiseIrql(2u);
      if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = *(_DWORD *)(v2 + 20) & 0x20;
        if ( v8 )
        {
          v9 = 23;
        }
        else
        {
          v9 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        v11 = *(_KPROCESS **)(v2 + 40);
        v12 = ProcessId;
        *(_QWORD *)v26.Data4 = 0LL;
        *(_QWORD *)&v26.Data1 = v2;
        ProcessStartKey = PsGetProcessStartKey(v11);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v2 + 32),
          v8 != 0,
          *(_QWORD *)(v2 + 96),
          *(_WORD *)(v2 + 160));
        v14 = SOCKADDR_SIZE(v9);
        McTemplateK0qbr0qpqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v15,
          &v26,
          v14,
          v15,
          v24,
          v2,
          v12,
          ProcessStartKey);
        v5 = 0;
        v6 = 0;
      }
      KeLowerIrql(v7);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 320), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)UdpCompartmentSet,
                                         **(_DWORD **)(v2 + 72));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, 0LL);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v19 = P[4];
  if ( v19 )
  {
    InetDereferenceLocalAddressAf(P[5], v19);
  }
  v20 = P[5];
  if ( v20 && v20 != *(_QWORD *)(v2 + 32) )
  {
    InetDereferenceAf(v20, v19, v18);
  }
  v21 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v21 + 200);
    }
    else
    {
      *(_QWORD *)(v21 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v21 + 200), v22, v23);
    }
  }
  ExFreePoolWithTag(P, 'WEdU');
}
