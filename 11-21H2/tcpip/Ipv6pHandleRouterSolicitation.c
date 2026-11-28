/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C01A7A40
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C000350C (IppFindOrCreateNeighborUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0041428 (IppFindLinkLocalUnicastAddress.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *updated; // r13
  __int64 v4; // r15
  IN6_ADDR *v5; // r12
  struct _NET_BUFFER *v7; // rcx
  int v8; // edi
  __int64 v9; // rbx
  bool v10; // zf
  unsigned int v11; // r14d
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // eax
  __int64 NeighborUnderLock; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 LinkLocalUnicastAddress; // rbx
  __int64 v19; // rcx
  unsigned __int8 v20; // [rsp+48h] [rbp-49h]
  const UCHAR *v21; // [rsp+50h] [rbp-41h] BYREF
  struct _NET_BUFFER *v22; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  __int64 v24; // [rsp+68h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  updated = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(IN6_ADDR **)(a2 + 24);
  v24 = a1;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = 43;
  v9 = *(_QWORD *)(v4 + 8);
  v22 = v7;
  LOBYTE(v2) = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 10LL);
  v21 = 0LL;
  v20 = v2;
  v10 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  v23 = *(_QWORD *)(a2 + 216);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v26, 0, sizeof(v26));
  if ( !v10 || (v11 = 1, (*(_BYTE *)(a2 + 179) & 1) != 0) )
  {
    v8 = 42;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v8 = 17;
LABEL_44:
    v19 = v24;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    LogIcmpReceiveDrop(
      (int)&Ipv6Global,
      133,
      *(_BYTE *)(v19 + 1),
      v8,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (_QWORD *)a2,
      8,
      -536854039);
    return;
  }
  if ( *(_BYTE *)(v24 + 1) )
  {
    v8 = 18;
    goto LABEL_44;
  }
  NetioAdvanceNetBuffer(v7, 8u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210) == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v22, 1LL, v12, v20, &v21, v27);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    v8 = 21;
  }
  else if ( NdLinkLayerOptionAddress == -1073741285 )
  {
    v8 = 27;
  }
  NetioRetreatNetBuffer(v22, 8u, 0);
  if ( v8 != 43 )
    goto LABEL_44;
  if ( IN6_IS_ADDR_UNSPECIFIED(v5) && (v21 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) )
  {
    v8 = 10;
    goto LABEL_44;
  }
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v9, v5, **(IN6_ADDR ***)(v4 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) != 0 )
  {
    if ( !IN6_IS_ADDR_UNSPECIFIED(v5) && v21 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v26);
      while ( *(_DWORD *)(v9 + 304) )
        ;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v9, v23, (__int64)v5, 1u);
      v15 = NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderLock, v21, 0, 0, 0);
        IppDereferenceNeighbor(v15);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) != 0 )
    {
      v16 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v17 = (v16 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v16) >> 1)) >> 8;
      *(_DWORD *)(v9 + 492) = v17 + 1;
      if ( (_DWORD)v17 == -1 )
        *(_DWORD *)(v9 + 492) = 1;
      else
        v11 = v17 + 1;
      IppTimerUpdateNextExpirationTick(v17, v11);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v4 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v4;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v23, LinkLocalUnicastAddress, v5);
        if ( LinkLocalUnicastAddress != v4 )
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
