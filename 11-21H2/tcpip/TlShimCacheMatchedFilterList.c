/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C014D2F8
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0148AB4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE582 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1C014E024 (TlShimpPurgeLayerCache.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK v14; // rdx
  KSPIN_LOCK v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  KSPIN_LOCK v21; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF

  a6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(64LL, 0x636C7354u, &a6);
  if ( v10 )
  {
    v19 = a6;
  }
  else
  {
    v11 = a6;
    *(_WORD *)(a6 + 48) = a2;
    v12 = v11 + 16;
    *(_DWORD *)(v11 + 44) = a3;
    *(_DWORD *)(v11 + 40) = a4;
    *(_QWORD *)(v11 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v11 + 24) = v11 + 16;
      *(_QWORD *)v12 = v12;
    }
    else
    {
      *(_OWORD *)v12 = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)v12 + 8LL) = v12;
      **(_QWORD **)(v11 + 24) = v12;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v11 + 52) = 1;
    *(_BYTE *)(v11 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v13 = SpinLock[43];
    if ( !v13 )
      goto LABEL_14;
    v14 = SpinLock[43];
    while ( 1 )
    {
      v21 = v14;
      if ( *(_WORD *)(v14 + 48) == a2 )
        break;
      v14 = *(_QWORD *)v14;
      if ( v14 == v13 )
        goto LABEL_13;
    }
    TlShimpPurgeLayerCache(SpinLock);
    TlShimReleaseLayerCache((__int64 *)&v21);
LABEL_13:
    v15 = SpinLock[43];
    if ( v15 )
    {
      v17 = *(__int64 **)(v15 + 8);
      if ( *v17 != v15 )
        __fastfail(3u);
      v18 = a6;
      *(_QWORD *)a6 = v15;
      *(_QWORD *)(v18 + 8) = v17;
      *v17 = v18;
      *(_QWORD *)(v15 + 8) = v18;
    }
    else
    {
LABEL_14:
      v16 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v16 = v16;
      SpinLock[43] = (KSPIN_LOCK)v16;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v19 = 0LL;
    a6 = 0LL;
  }
  if ( v19 )
    WfpPoolFree((void **)&a6);
  return (unsigned int)v10;
}
