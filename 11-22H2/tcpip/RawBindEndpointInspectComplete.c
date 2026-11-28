/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C009AF70
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C009AB40 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x1C01591A8 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 */

void __fastcall RawBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  ADDRESS_FAMILY v9; // si
  __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-38h] BYREF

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
      memset(&v19, 0, sizeof(v19));
      *(_DWORD *)(v2 + 24) = v15 & 0xFFFFFFFE;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v19);
      while ( dword_1C021EF08 )
        ;
      v16 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v16 + 8) != v2 + 32 || (v17 = *(_QWORD **)(v2 + 40), *v17 != v2 + 32) )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
    }
    v18 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v18;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 56);
    P[4] = 0LL;
    if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) != 0 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      v10 = *(_QWORD *)(v2 + 112);
      v11 = (*(_DWORD *)(v2 + 24) & 0x10) == 0;
      v21[1] = 0LL;
      v12 = *(_QWORD *)(v2 + 56);
      LOBYTE(v5) = !v11;
      v21[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v12, v5, v10, 0LL);
      v13 = SOCKADDR_SIZE(v9);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v21,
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
