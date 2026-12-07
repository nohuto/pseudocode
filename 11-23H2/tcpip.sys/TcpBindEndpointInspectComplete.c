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
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  volatile signed __int32 *v16; // r8
  ADDRESS_FAMILY v17; // si
  USHORT v18; // r9
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v25; // [rsp+20h] [rbp-88h]
  int v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+28h] [rbp-80h]
  GUID v28; // [rsp+48h] [rbp-60h] BYREF
  GUID v29; // [rsp+58h] [rbp-50h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v23 = *(_DWORD *)(v2 + 12);
    v9 = (__int64 *)(v2 + 88);
    if ( (v23 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v7 = *v9;
      v23 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v23 & 0xFFFFFFF7;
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
        v17 = 23;
      }
      else
      {
        v17 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      }
      v18 = *(_WORD *)(v2 + 106);
      v19 = (*(_DWORD *)(v2 + 12) & 8) == 0;
      v20 = *(_QWORD *)(v2 + 88);
      v21 = *(_QWORD *)(v2 + 24);
      *(_QWORD *)v28.Data4 = 0LL;
      *(_QWORD *)&v28.Data1 = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v21, !v19, v20, v18);
      v26 = SOCKADDR_SIZE(v17);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v28,
        v2,
        v26,
        v22,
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
      LODWORD(v27) = 0;
      LOWORD(v25) = __ROR2__(v6, 8);
      *(_QWORD *)v29.Data4 = 0LL;
      *(_QWORD *)&v29.Data1 = v2;
      McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v29, v2, v25, v27, 0LL);
    }
    TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v2 + 24), *(_QWORD *)(v2 + 96), *v9, *(_WORD *)(v2 + 106), v2 + 160);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v11 = P[4];
  if ( v11 )
  {
    InetDereferenceLocalAddressAf(P[5], v11);
  }
  v12 = P[5];
  if ( v12 && v12 != *(_QWORD *)(v2 + 24) )
  {
    InetDereferenceAf(v12, v11, v10);
  }
  v13 = P[1];
  if ( !*(_DWORD *)(v13 + 8) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
  {
    v14 = (_QWORD *)(v13 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v14);
    }
    else
    {
      *v14 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v14, v15, v16);
    }
  }
  ExFreePoolWithTag(P, 'WEcT');
}
