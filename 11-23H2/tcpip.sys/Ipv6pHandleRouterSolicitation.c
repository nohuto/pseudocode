/*
 * XREFs of Ipv6pHandleRouterSolicitation
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindLinkLocalUnicastAddress
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2)
{
  _QWORD *updated; // r12
  __int64 v3; // r14
  IN6_ADDR *v5; // r15
  _NET_BUFFER *v7; // rcx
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
  void **LinkLocalUnicastAddress; // rbx
  unsigned __int8 v20; // [rsp+48h] [rbp-49h]
  const UCHAR *v21; // [rsp+50h] [rbp-41h] BYREF
  _LIST_ENTRY *v22; // [rsp+58h] [rbp-39h]
  _NET_BUFFER *v23; // [rsp+60h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v26[32]; // [rsp+98h] [rbp+7h] BYREF

  updated = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  v5 = *(IN6_ADDR **)(a2 + 24);
  v7 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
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
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(
                               (__int64)v23,
                               1LL,
                               v12,
                               v20,
                               (__int64)&v21,
                               (__int64)v26);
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
  {
    goto LABEL_44;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v5) && (v21 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) )
  {
    v8 = 10;
    goto LABEL_44;
  }
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    IppTraceNeighborDiscovery(v9, v5, **(const void ***)(v3 + 16), 16);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
  {
    ;
  }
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
      {
        ;
      }
      v14 = v22;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v9, v22, v5, 1u);
      v16 = (__int64)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v21, 0, 0, 0);
        IppDereferenceNeighbor(v16);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) != 0 )
    {
      v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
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
      {
        LinkLocalUnicastAddress = (void **)v3;
      }
      else
      {
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface((__int64)v14, (__int64)LinkLocalUnicastAddress, v5);
        if ( LinkLocalUnicastAddress != (void **)v3 )
        {
          IppDereferenceLocalAddress((__int64)LinkLocalUnicastAddress);
        }
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    if ( updated )
    {
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  }
}
