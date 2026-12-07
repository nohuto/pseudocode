/*
 * XREFs of RawBindEndpointInspectComplete
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer
 *     RawCleanupEndpoint
 *     SOCKADDR_SIZE
 */

void __fastcall RawBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  ADDRESS_FAMILY v9; // si
  __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+28h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE v19; // [rsp+50h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  GUID v21; // [rsp+80h] [rbp-38h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v14 = *(_DWORD *)(v2 + 24);
    if ( (v14 & 1) != 0 )
    {
      memset(&v19, 0, sizeof(v19));
      *(_DWORD *)(v2 + 24) = v14 & 0xFFFFFFFE;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v19);
      while ( dword_1C021FEC8 )
      {
        ;
      }
      v15 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v15 + 8) != v2 + 32 || (v16 = *(_QWORD **)(v2 + 40), *v16 != v2 + 32) )
      {
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
    }
    v17 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v17;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 56);
    P[4] = 0LL;
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) != 0 )
      {
        v9 = 23;
      }
      else
      {
        v9 = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      }
      v10 = *(_QWORD *)(v2 + 112);
      v11 = (*(_DWORD *)(v2 + 24) & 0x10) == 0;
      *(_QWORD *)v21.Data4 = 0LL;
      v12 = *(_QWORD *)(v2 + 56);
      *(_QWORD *)&v21.Data1 = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v12, !v11, v10, 0);
      v18 = SOCKADDR_SIZE(v9);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_BIND_ENDPOINT_COMPLETE,
        &v21,
        v2,
        *(_DWORD *)(v2 + 64),
        v18,
        v13,
        0,
        0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v6 = P[4];
  if ( v6 )
  {
    InetDereferenceLocalAddressAf(P[5], v6);
  }
  v7 = P[5];
  if ( v7 && v7 != *(_QWORD *)(v2 + 56) )
  {
    InetDereferenceAf(v7, v6, v5);
  }
  v8 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)v8, v6, v5);
  }
  ExFreePoolWithTag(P, 'WEaR');
}
