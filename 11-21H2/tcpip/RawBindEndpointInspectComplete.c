/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C00A2DD0
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00A2BC0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x1C0146C78 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 */

void __fastcall RawBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  ADDRESS_FAMILY v11; // si
  __int64 v12; // r8
  UCHAR v13; // al
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v20[2]; // [rsp+80h] [rbp-38h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v15 = *(_DWORD *)(v2 + 24);
    if ( (v15 & 1) != 0 )
    {
      *(_DWORD *)(v2 + 24) = v15 & 0xFFFFFFFE;
      memset(&v18, 0, sizeof(v18));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v18);
      while ( dword_1C0216858 )
        ;
      v16 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v16 + 8) != v2 + 32 || (v17 = *(_QWORD **)(v2 + 40), *v17 != v2 + 32) )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
      v15 = *(_DWORD *)(v2 + 24);
    }
    *(_QWORD *)(v2 + 120) = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) = v15 & 0xFFFFFFEF;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 56);
    P[4] = 0LL;
    if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v9 = *(_QWORD *)(v2 + 56);
      v10 = *(_DWORD *)(v2 + 24) & 0x10;
      if ( v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v12 = *(_QWORD *)(v2 + 112);
      v20[1] = 0LL;
      v20[0] = v2;
      LOBYTE(v5) = v10 != 0;
      InetFormatLocalSockAddrAtDispatchLevel(v9, v5, v12, 0);
      v13 = SOCKADDR_SIZE(v11);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v20,
        v2,
        *(_DWORD *)(v2 + 64),
        v13,
        v14,
        0,
        0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v6 = P[4];
  if ( v6 )
    InetDereferenceLocalAddressAf(P[5], v6);
  v7 = P[5];
  if ( v7 && v7 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v7);
  v8 = (volatile signed __int32 *)P[1];
  if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v8);
  ExFreePoolWithTag(P, 0x57456152u);
}
