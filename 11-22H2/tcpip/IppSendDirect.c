/*
 * XREFs of IppSendDirect @ 0x1C0018484
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D1A4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01AF83C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00185D4 (IppFindOrCreateNeighborWithoutType.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009426C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void IppSendDirect(__int64 a1, __int64 a2, __int64 NeighborWithoutType, ...)
{
  __int64 v4; // rdi
  __int64 v7; // rbx
  char v8; // r12
  char v9; // r15
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h]
  _QWORD v12[25]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+170h] [rbp+68h] BYREF
  va_list va; // [rsp+170h] [rbp+68h]
  __int64 v15; // [rsp+178h] [rbp+70h]
  __int64 v16; // [rsp+180h] [rbp+78h]
  __int64 v17; // [rsp+188h] [rbp+80h]
  __int64 v18; // [rsp+190h] [rbp+88h]
  __int64 v19; // [rsp+198h] [rbp+90h]
  va_list va1; // [rsp+1A0h] [rbp+98h] BYREF

  va_start(va1, NeighborWithoutType);
  va_start(va, NeighborWithoutType);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v4 = v19;
  v19 = *(_QWORD *)a1;
  v7 = v13;
  v8 = 0;
  v9 = 0;
  memset(v12, 0, sizeof(v12));
  v11 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = IppFindOrCreateNeighborWithoutType(a1, a2, v15);
    if ( !NeighborWithoutType )
      goto LABEL_6;
    v8 = 1;
  }
  if ( v7 )
  {
LABEL_5:
    v12[2] = v17;
    LOWORD(v12[6]) = 2;
    v12[3] = &IppSendDirectSessionState;
    v12[18] = v15;
    LOWORD(v12[7]) = v16;
    v12[19] = v19;
    v12[0] = v4;
    v12[5] = NeighborWithoutType;
    v12[14] = v7;
    LOBYTE(v12[23]) = 1;
    IppSendDatagramsCommon(
      0,
      0,
      *(_QWORD *)(v19 + 40),
      *(_QWORD *)(*(_QWORD *)(v19 + 40) + 72LL * (unsigned __int16)v16 + 568),
      (unsigned int)v12);
    goto LABEL_8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  *(_DWORD *)(v4 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, (__int64 *)va);
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v7 = v13;
  if ( *(int *)(v4 + 140) >= 0 )
  {
    v9 = 1;
    goto LABEL_5;
  }
LABEL_6:
  if ( v4 )
    NetioDereferenceNetBufferList(v4, 0LL);
LABEL_8:
  if ( v8 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v9 )
    IppDereferenceLocalAddress(v7);
}
