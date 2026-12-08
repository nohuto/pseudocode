/*
 * XREFs of TcpBindEndpointInspectComplete
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCheckAndDeplumbWakePattern
 *     TcpCleanupEndpointWorkQueueRoutine
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int16 v6; // bp
  __int64 v7; // r15
  KIRQL v8; // r13
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  ADDRESS_FAMILY v14; // si
  USHORT v15; // r9
  bool v16; // zf
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  GUID v25; // [rsp+48h] [rbp-60h] BYREF
  GUID v26; // [rsp+58h] [rbp-50h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v20 = *(_DWORD *)(v2 + 12);
    v9 = (__int64 *)(v2 + 88);
    if ( (v20 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v7 = *v9;
      v20 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v20 & 0xFFFFFFF7;
    *v9 = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 24);
    P[4] = 0LL;
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 12) & 8) != 0 )
      {
        v14 = 23;
      }
      else
      {
        v14 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      }
      v15 = *(_WORD *)(v2 + 106);
      v16 = (*(_DWORD *)(v2 + 12) & 8) == 0;
      v17 = *(_QWORD *)(v2 + 88);
      v18 = *(_QWORD *)(v2 + 24);
      *(_QWORD *)v25.Data4 = 0LL;
      *(_QWORD *)&v25.Data1 = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v18, !v16, v17, v15);
      v23 = SOCKADDR_SIZE(v14);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v25,
        v2,
        v23,
        v19,
        0);
    }
    v9 = (__int64 *)(v2 + 88);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v8);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 248), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)TcpCompartmentSet,
                                         **(_DWORD **)(v2 + 80));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, v7);
    if ( dword_1C021B774 && (unk_1C0222706 & 8) != 0 )
    {
      LODWORD(v24) = 0;
      LOWORD(v22) = __ROR2__(v6, 8);
      *(_QWORD *)v26.Data4 = 0LL;
      *(_QWORD *)&v26.Data1 = v2;
      McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v26, v2, v22, v24, 0LL);
    }
    TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v2 + 24), *(_QWORD *)(v2 + 96), *v9, *(_WORD *)(v2 + 106), v2 + 160);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v10 = P[4];
  if ( v10 )
  {
    InetDereferenceLocalAddressAf(P[5], v10);
  }
  v11 = P[5];
  if ( v11 && v11 != *(_QWORD *)(v2 + 24) )
  {
    InetDereferenceAf(v11);
  }
  v12 = P[1];
  if ( !*(_DWORD *)(v12 + 8) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), 0xFFFFFFFF) == 1 )
  {
    v13 = (_QWORD *)(v12 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v13);
    }
    else
    {
      *v13 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v13);
    }
  }
  ExFreePoolWithTag(P, 'WEcT');
}
