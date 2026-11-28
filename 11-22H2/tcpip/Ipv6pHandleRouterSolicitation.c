/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C01B40C4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB774 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0180A14 (IppFindOrCreateNeighborUnderLock.c)
 *     IppTraceNeighborDiscovery @ 0x1C0181A78 (IppTraceNeighborDiscovery.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2)
{
  __int64 *updated; // r12
  __int64 v3; // r14
  IN6_ADDR *v5; // r15
  struct _NET_BUFFER *v7; // rcx
  int v8; // edi
  __int64 v9; // rbx
  unsigned __int8 v10; // al
  bool v11; // zf
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // eax
  _LIST_ENTRY *v14; // r13
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 LinkLocalUnicastAddress; // rbx
  unsigned __int8 v20; // [rsp+48h] [rbp-49h]
  const UCHAR *v21; // [rsp+50h] [rbp-41h] BYREF
  _LIST_ENTRY *v22; // [rsp+58h] [rbp-39h]
  struct _NET_BUFFER *v23; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v26[32]; // [rsp+98h] [rbp+7h] BYREF

  updated = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  v5 = *(IN6_ADDR **)(a2 + 24);
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v8 = 43;
  v9 = *(_QWORD *)(v3 + 8);
  v23 = v7;
  v10 = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 10LL);
  v21 = 0LL;
  v20 = v10;
  v11 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  v22 = *(_LIST_ENTRY **)(a2 + 216);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v25, 0, sizeof(v25));
  if ( !v11 || (*(_BYTE *)(a2 + 179) & 1) != 0 )
  {
    v8 = 42;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v8 = 17;
LABEL_44:
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      133,
      *(_BYTE *)(a1 + 1),
      v8,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      -536854039);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v8 = 18;
    goto LABEL_44;
  }
  NetioAdvanceNetBuffer(v7, 8u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210) == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v23, 1LL, v12, v20, &v21, v26);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    v8 = 21;
  }
  else if ( NdLinkLayerOptionAddress == -1073741285 )
  {
    v8 = 27;
  }
  NetioRetreatNetBuffer(v23, 8u, 0);
  if ( v8 != 43 )
    goto LABEL_44;
  if ( IN6_IS_ADDR_UNSPECIFIED(v5) && (v21 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) )
  {
    v8 = 10;
    goto LABEL_44;
  }
  if ( (byte_1C0221745 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v9, (__int128 *)v5, **(__int128 ***)(v3 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) != 0 )
  {
    if ( IN6_IS_ADDR_UNSPECIFIED(v5) || !v21 )
    {
      v14 = v22;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v25);
      while ( *(_DWORD *)(v9 + 304) )
        ;
      v14 = v22;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v9, v22, v5, 1u);
      v16 = (__int64)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (__int64 *)IppUpdateNeighbor((__int64)NeighborUnderLock, v21, 0, 0, 0);
        IppDereferenceNeighbor(v16);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) != 0 )
    {
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v18 = v17 + 1;
      *(_DWORD *)(v9 + 492) = v17 + 1;
      if ( (_DWORD)v17 == -1 )
      {
        *(_DWORD *)(v9 + 492) = 1;
        v18 = 1;
      }
      IppTimerUpdateNextExpirationTick(v17, v18);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v3 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v3;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v14, LinkLocalUnicastAddress, v5);
        if ( LinkLocalUnicastAddress != v3 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    if ( updated )
      IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  }
}
