/*
 * XREFs of IppSendDirect @ 0x1C0003700
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00029B0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0003570 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0094270 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A1DA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00038B0 (IppFindOrCreateNeighborWithoutType.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA3A0 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall IppSendDirect(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 NeighborWithoutType,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        KSPIN_LOCK a9)
{
  KSPIN_LOCK v10; // rsi
  __int64 v13; // rbx
  char v14; // r12
  char v15; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  _QWORD v18[25]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+170h] [rbp+68h] BYREF

  v19 = a4;
  v10 = a9;
  a9 = *a1;
  v13 = a4;
  v14 = 0;
  v15 = 0;
  memset(v18, 0, sizeof(v18));
  v17 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = IppFindOrCreateNeighborWithoutType(a1, a2, a5);
    if ( !NeighborWithoutType )
      goto LABEL_10;
    v14 = 1;
  }
  if ( v13 )
  {
LABEL_5:
    v18[2] = a7;
    LOWORD(v18[6]) = 2;
    v18[3] = &IppSendDirectSessionState;
    v18[18] = a5;
    LOWORD(v18[7]) = a6;
    v18[19] = a9;
    v18[0] = v10;
    v18[5] = NeighborWithoutType;
    v18[14] = v13;
    LOBYTE(v18[23]) = 1;
    IppSendDatagramsCommon(
      0,
      0,
      *(_QWORD *)(a9 + 40),
      *(_QWORD *)(*(_QWORD *)(a9 + 40) + 72LL * a6 + 568),
      (unsigned int)v18);
    goto LABEL_12;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 49, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)a1 + 100) )
    ;
  *(_DWORD *)(v10 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v19);
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v13 = v19;
  if ( *(int *)(v10 + 140) >= 0 )
  {
    v15 = 1;
    goto LABEL_5;
  }
LABEL_10:
  if ( v10 )
    NetioDereferenceNetBufferList(v10, 0LL);
LABEL_12:
  if ( v14 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v15 )
    IppDereferenceLocalAddress(v13);
}
