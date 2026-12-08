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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  ADDRESS_FAMILY v8; // si
  __int64 v9; // r8
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // [rsp+28h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE v18; // [rsp+50h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  GUID v20; // [rsp+80h] [rbp-38h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 24);
    if ( (v13 & 1) != 0 )
    {
      memset(&v18, 0, sizeof(v18));
      *(_DWORD *)(v2 + 24) = v13 & 0xFFFFFFFE;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v18);
      while ( dword_1C021FEC8 )
      {
        ;
      }
      v14 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v14 + 8) != v2 + 32 || (v15 = *(_QWORD **)(v2 + 40), *v15 != v2 + 32) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
    }
    v16 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v16;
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
        v8 = 23;
      }
      else
      {
        v8 = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      }
      v9 = *(_QWORD *)(v2 + 112);
      v10 = (*(_DWORD *)(v2 + 24) & 0x10) == 0;
      *(_QWORD *)v20.Data4 = 0LL;
      v11 = *(_QWORD *)(v2 + 56);
      *(_QWORD *)&v20.Data1 = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v11, !v10, v9, 0);
      v17 = SOCKADDR_SIZE(v8);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_BIND_ENDPOINT_COMPLETE,
        &v20,
        v2,
        *(_DWORD *)(v2 + 64),
        v17,
        v12,
        0,
        0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v5 = P[4];
  if ( v5 )
  {
    InetDereferenceLocalAddressAf(P[5], v5);
  }
  v6 = P[5];
  if ( v6 && v6 != *(_QWORD *)(v2 + 56) )
  {
    InetDereferenceAf(v6);
  }
  v7 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)v7);
  }
  ExFreePoolWithTag(P, 'WEaR');
}
